// rea decompile_all
// name: VideoCodec::Android::H264::Decoder::prepare
// address: 0x8eae30
// body: available
// range: 0x8eae30-0x8eb1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Decoder::prepare(VideoCodec::EncodedFrame const&,
   ali::array_const_ref<unsigned char>) */

undefined8 __thiscall
VideoCodec::Android::H264::Decoder::prepare(Decoder *this,BitstreamReader *param_1,long *param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 local_78;
  undefined4 local_70;
  char local_65;
  char *local_60;
  char *local_58;
  char *pcStack_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  int local_28;
  
  if ((param_1[0x11] == (BitstreamReader)0x0) || (param_1[0x10] == (BitstreamReader)0x0)) {
    if (param_1[0x11] != (BitstreamReader)0x0) goto LAB_008eaefc;
  }
  else {
    if (param_1[0x12] != (BitstreamReader)0x0) {
      if ((param_1[0x14] == (BitstreamReader)0x0) && (7 < (int)param_3[1])) {
        local_60 = (char *)(*param_3 + 4);
        local_58 = local_60 + ((int)param_3[1] - 4);
        local_48 = 8;
        pcStack_50 = local_60;
        VideoCodec::H264::Nal::Header::parse((Header *)&local_60,param_1);
        if (local_88._3_1_ == '\0') {
          if ((int)local_90 == 8) {
            iVar2 = (int)param_3[1];
            local_60 = (char *)*param_3;
            if (*(int *)(this + 0x1e4) - *(int *)(this + 0x1e0) < iVar2) {
              local_58 = (char *)CONCAT44(local_58._4_4_,iVar2);
              FUN_008eb614(this + 0x1d8,&local_60);
              return 0;
            }
            local_28 = *(int *)(this + 0x1e0) + iVar2;
            local_30 = *(undefined8 *)(this + 0x1d8);
            *(int *)(this + 0x1e0) = local_28;
          }
          else {
            if ((int)local_90 != 7) {
              return 1;
            }
            iVar2 = (int)param_3[1];
            local_60 = (char *)*param_3;
            if (*(int *)(this + 0x1d4) - *(int *)(this + 0x1d0) < iVar2) {
              local_58 = (char *)CONCAT44(local_58._4_4_,iVar2);
                    /* try { // try from 008eb168 to 008eb1a3 has its CatchHandler @ 008eb1f0 */
              FUN_008eb614(this + 0x1c8,&local_60);
              return 0;
            }
            local_28 = *(int *)(this + 0x1d0) + iVar2;
            local_30 = *(undefined8 *)(this + 0x1c8);
            *(int *)(this + 0x1d0) = local_28;
          }
          local_58 = (char *)CONCAT44(local_58._4_4_,iVar2);
          FUN_0070e430(&local_30,&local_60);
          return 0;
        }
        lVar3 = *param_3;
        local_80 = 
        "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
        ;
        local_78 = 0x5b00000073;
                    /* try { // try from 008eb0b0 to 008eb113 has its CatchHandler @ 008eb1fc */
        uVar1 = FUN_013070a4(2);
        if ((uVar1 & 1) == 0) {
          return 0;
        }
        local_58 = (char *)CONCAT44(local_58._4_4_,5);
        local_60 = "Video";
        local_38 = 0x4b;
        local_40 = "Malformed H.264 NAL %{02x} %{02x} %{02x} %{02x} %{02x} %{02x} %{02x} %{02x}";
        ali::
        printf<unsigned_char,unsigned_char,unsigned_char,unsigned_char,unsigned_char,unsigned_char,unsigned_char,unsigned_char>
                  ((ali *)&local_30,&local_40,lVar3,lVar3 + 1,lVar3 + 2,lVar3 + 3,lVar3 + 4,
                   lVar3 + 5,lVar3 + 6,lVar3 + 7);
                    /* try { // try from 008eb114 to 008eb127 has its CatchHandler @ 008eb1f4 */
        FUN_013070c4(&local_80,2,&local_60,&local_30);
      }
      else {
        local_80 = 
        "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
        ;
        local_90 = "Broken H.264 NAL skipped";
        local_78 = 0x5300000073;
        local_88 = 0x18;
        uVar1 = FUN_013070a4(2);
        if ((uVar1 & 1) == 0) {
          return 0;
        }
        local_60 = "Video";
        local_58 = (char *)CONCAT44(local_58._4_4_,5);
        local_40 = "%{}";
        local_38 = 3;
        FUN_0064b160(&local_30,&local_40,&local_90);
                    /* try { // try from 008eaee0 to 008eaef3 has its CatchHandler @ 008eb200 */
        FUN_013070c4(&local_80,2,&local_60,&local_30);
      }
      goto LAB_008eafc0;
    }
LAB_008eaefc:
    if (8 < (int)param_3[1]) {
      local_60 = (char *)(*param_3 + 4);
      local_58 = local_60 + ((int)param_3[1] - 4);
      local_48 = 8;
      pcStack_50 = local_60;
      VideoCodec::H264::Nal::Header::parse((Header *)&local_60,param_1);
      if (local_65 == '\0') {
        local_78 = 0x4800000073;
        local_80 = 
        "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
        ;
                    /* try { // try from 008eaff8 to 008eb043 has its CatchHandler @ 008eb204 */
        VideoCodec::H264::Nal::toString((Nal *)&local_90,local_70);
        uVar1 = FUN_013070a4(2);
        if ((uVar1 & 1) == 0) {
          return 0;
        }
        local_60 = "Video";
        local_58 = (char *)CONCAT44(local_58._4_4_,5);
        local_40 = "Incomplete H.264 NAL %{} skipped";
        local_38 = 0x20;
        FUN_0064b160(&local_30,&local_40,&local_90);
                    /* try { // try from 008eb044 to 008eb057 has its CatchHandler @ 008eb1f8 */
        FUN_013070c4(&local_80,2,&local_60,&local_30);
        goto LAB_008eafc0;
      }
    }
  }
  local_80 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
  ;
  local_90 = "Incomplete H.264 NAL (no header) skipped";
  local_78 = 0x4d00000073;
  local_88 = 0x28;
  uVar1 = FUN_013070a4(2);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  local_60 = "Video";
  local_58 = (char *)CONCAT44(local_58._4_4_,5);
  local_40 = "%{}";
  local_38 = 3;
  FUN_0064b160(&local_30,&local_40,&local_90);
                    /* try { // try from 008eafac to 008eafbf has its CatchHandler @ 008eb208 */
  FUN_013070c4(&local_80,2,&local_60,&local_30);
LAB_008eafc0:
  FUN_0121c4d4(&local_30);
  return 0;
}

