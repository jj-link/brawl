#pragma force_active on
#pragma fp_contract off
#pragma scheduling 740
#pragma opt_lifetimes off
#pragma opt_dead_assignments off

struct Vector4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct SolverBody {
    char pad[0x40];
    Vector4 linearVelocity;
    Vector4 angularVelocity;
};

struct Jacobian {
    Vector4 linear;
    Vector4 angularA;
    Vector4 angularB;
};

struct VelocityTerms {
    Vector4 angularB;
    Vector4 linear;
    Vector4 sum;
};

extern "C" float fn_802A0088(const SolverBody* bodyA, const SolverBody* bodyB,
                             const Jacobian* jacobian, float biasScale, float velocityScale) {
    VelocityTerms terms;
    float weight;
    float angularProduct;
    float xProduct;
    float component;
    float xSum;
    float linearWeight;
    float zProduct;
    float yProduct;
    float linearXProduct;
    float intermediate;
    float zAngular;
    float yAngularB;
    float xAngularB;
    float linearDelta;
    float projection;
    float wAngularA;

    component = bodyA->angularVelocity.x;
    xProduct = jacobian->angularA.x;
    linearWeight = bodyA->linearVelocity.x;
    xProduct = component * xProduct;
    component = bodyB->linearVelocity.x;
    angularProduct = bodyA->angularVelocity.y;
    intermediate = linearWeight - component;
    weight = jacobian->angularA.y;
    component = jacobian->linear.x;
    angularProduct = angularProduct * weight;
    xSum = bodyA->linearVelocity.y;
    weight = bodyB->linearVelocity.y;
    linearXProduct = intermediate * component;
    linearWeight = bodyB->angularVelocity.x;
    projection = xSum - weight;
    component = jacobian->angularB.x;
    terms.linear.x = intermediate;
    xAngularB = linearWeight * component;
    weight = jacobian->linear.y;
    xSum = bodyB->angularVelocity.y;
    component = jacobian->angularB.y;
    yProduct = projection * weight;
    zAngular = bodyA->angularVelocity.z;
    yAngularB = xSum * component;
    weight = jacobian->angularA.z;
    xSum = xProduct + xAngularB;
    zProduct = bodyA->linearVelocity.z;
    weight = zAngular * weight;
    component = bodyB->linearVelocity.z;
    linearDelta = zProduct - component;
    zProduct = jacobian->linear.z;
    component = angularProduct + yAngularB;
    zAngular = bodyB->angularVelocity.z;
    intermediate = jacobian->angularB.z;
    xSum = xSum + linearXProduct;
    zAngular = zAngular * intermediate;
    terms.sum.x = xProduct;
    zProduct = linearDelta * zProduct;
    linearWeight = jacobian->linear.w;
    terms.linear.y = projection;
    component = component + yProduct;
    terms.sum.y = angularProduct;
    xProduct = weight + zAngular;
    wAngularA = bodyA->angularVelocity.w;
    angularProduct = xSum + component;
    intermediate = jacobian->angularA.w;
    biasScale = biasScale * linearWeight;
    xProduct = xProduct + zProduct;
    terms.sum.z = weight;
    wAngularA = wAngularA * intermediate;
    linearDelta = bodyA->linearVelocity.w;
    intermediate = bodyB->linearVelocity.w;
    projection = xProduct + angularProduct;
    weight = jacobian->angularB.w;
    linearDelta = linearDelta - intermediate;
    intermediate = bodyB->angularVelocity.w;
    terms.angularB.x = xAngularB;
    angularProduct = intermediate * weight;
    intermediate = projection * velocityScale;
    terms.angularB.y = yAngularB;
    velocityScale = linearDelta * linearWeight;
    weight = wAngularA + angularProduct;
    terms.angularB.z = zAngular;
    biasScale = biasScale - intermediate;
    terms.angularB.w = angularProduct;
    weight = weight + velocityScale;
    terms.linear.x = linearXProduct;
    terms.linear.y = yProduct;
    terms.linear.z = zProduct;
    terms.linear.w = velocityScale;
    terms.sum.x = xSum;
    terms.sum.y = component;
    terms.sum.z = xProduct;
    terms.sum.w = weight;

    return biasScale;
}
