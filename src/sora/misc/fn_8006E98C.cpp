#include <ms/ms_char_writer.h>
#include <nw4r/ut/ut_Rect.h>
#pragma force_active on

struct Data {
    ms::CharWriter* writer;
    char pad[4];
    float start;
};

extern "C" float fn_80070C78(ms::CharWriter*);
extern "C" int fn_80070D64(ms::CharWriter*);
extern "C" int fn_8006FE30(ms::CharWriter*);
extern "C" float GetFixedWidth__Q22ms10CharWriterCfv(ms::CharWriter*);

extern "C" int fn_8006E98C(
    void*, nw4r::ut::Rect* out, int mode, Data* data)
{
    switch (mode) {
    case 10: {
        ms::CharWriter* moving;
        ms::CharWriter* object = data->writer;
        out->right = object->GetCursorX();
        out->top = object->GetCursorY();

        moving = data->writer;
        float start = data->start;
        moving->SetCursor(start, moving->GetCursorY() + (fn_80070C78(moving)));

        out->left = object->GetCursorX();
        float height = data->writer->GetFontHeight();
        float y = object->GetCursorY();
        out->bottom = y + height;
        out->Normalize();
        return 3;
    }

    case 9: {
        ms::CharWriter* moving;
        ms::CharWriter* object = data->writer;
        out->left = object->GetCursorX();

        moving = data->writer;
        int count = fn_80070D64(moving);
        if (count > 0) {
            float width;
            if (fn_8006FE30(moving))
                width = GetFixedWidth__Q22ms10CharWriterCfv(moving);
            else
                width = moving->GetFontWidth();

            float x = moving->GetCursorX();
            float start = data->start;
            float interval = (float)count * width;
            float delta = x - start;
            int steps = (int)(delta / interval);
            moving->SetCursorX(start + interval * (float)(steps + 1));
        }

        out->right = object->GetCursorX();
        out->top = object->GetCursorY();
        float height = object->GetFontHeight();
        out->bottom = reinterpret_cast<const float*>(out)[1] + height;
        out->Normalize();
        return 1;
    }

    default:
        return 0;
    }
}
