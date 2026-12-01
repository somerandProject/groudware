// rea decompile_all
// name: VideoCodec::Android::H264::Decoder::updateFormatFromSps
// address: 0x8eab98
// body: available
// range: 0x8eab98-0x8eae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Decoder::updateFormatFromSps() */

bool VideoCodec::Android::H264::Decoder::updateFormatFromSps(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  long in_x0;
  ulong uVar5;
  BitstreamReader *in_x1;
  BitstreamReader *extraout_x1;
  char *pcVar6;
  int local_118;
  int iStack_114;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  int local_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  char local_a1 [17];
  long local_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  int local_60 [4];
  char *local_50;
  undefined8 local_48;
  int local_28;
  int iStack_24;
  
  if (*(int *)(in_x0 + 0x1d0) == 0) {
    return false;
  }
  local_90 = *(long *)(in_x0 + 0x1c8) + 4;
  local_78 = 8;
  local_88 = *(int *)(in_x0 + 0x1d0) + local_90 + -4;
  lStack_80 = local_90;
  VideoCodec::H264::Nal::Header::parse((Header *)&local_90,in_x1);
  VideoCodec::H264::SequenceParameterSet::parse((SequenceParameterSet *)&local_90,extraout_x1);
  pcVar6 = local_a1;
  bVar4 = local_a1[0] == '\0';
  if (local_a1[0] == '\0') {
    local_100 = "Video";
    local_50 = 
    "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
    ;
    iStack_24 = local_b4 << 1;
    local_e0 = (char *)CONCAT44(local_e0._4_4_,local_c0 * 0x10);
    local_60[0] = local_c0 * 0x10 + (iStack_b0 + local_b4) * -2;
    local_28 = iStack_ac << 1;
    iStack_114 = iStack_b0 << 1;
    iVar2 = iStack_bc * (2 - (local_b8 & 0xff)) * 0x10;
    local_118 = iStack_a8 << 1;
    local_110 = &DAT_002b08e6;
    local_f8 = 5;
    local_108 = 0x76;
    local_70 = (undefined *)CONCAT44(local_70._4_4_,iVar2 + (iStack_a8 + iStack_ac) * -2);
    local_f0 = (char *)CONCAT44(local_f0._4_4_,iVar2);
    local_48 = 0xa000000073;
    FUN_008eb428(&local_50,2,&local_100,&local_110,local_60,&local_70,&local_d0,(long)&uStack_c8 + 1
                 ,(ulong)&local_d0 | 4,(ulong)&local_d0 | 5,(ulong)&local_d0 | 6,
                 (ulong)&local_d0 | 7,&uStack_c8,&local_e0,&local_f0,&iStack_24,&local_28,
                 &iStack_114,&local_118);
    cVar1 = *(char *)(in_x0 + 0x1c7);
    pcVar3 = (char *)(in_x0 + 0x1c7);
    if (local_a1[0] == '\0') {
      if (cVar1 != '\0') {
        *(char *)(in_x0 + 0x1c7) = '\0';
      }
      *(ulong *)(in_x0 + 0x1bc) = CONCAT44(iStack_a8,iStack_ac);
      *(ulong *)(in_x0 + 0x1b4) = CONCAT44(iStack_b0,local_b4);
      *(undefined8 *)(in_x0 + 0x1a0) = uStack_c8;
      *(undefined8 *)(in_x0 + 0x198) = local_d0;
      *(ulong *)(in_x0 + 0x1b0) = CONCAT44(local_b4,local_b8);
      *(ulong *)(in_x0 + 0x1a8) = CONCAT44(iStack_bc,local_c0);
      goto LAB_008eadf8;
    }
  }
  else {
    local_e0 = 
    "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Decoder.cpp"
    ;
    local_f0 = "Invalid SPS";
    local_d8 = 0x9700000073;
    local_e8 = 0xb;
    uVar5 = FUN_013070a4(2);
    if ((uVar5 & 1) != 0) {
      local_50 = "Video";
      local_48 = CONCAT44(local_48._4_4_,5);
      local_70 = &DAT_0029b1fb;
      local_68 = 3;
      FUN_0064b160(local_60,&local_70,&local_f0);
                    /* try { // try from 008eac7c to 008eac8f has its CatchHandler @ 008eae1c */
      FUN_013070c4(&local_e0,2,&local_50,local_60);
      FUN_0121c4d4(local_60);
    }
    *(undefined4 *)(in_x0 + 0x1d0) = 0;
    pcVar3 = pcVar6;
    cVar1 = local_a1[0];
  }
  pcVar6 = pcVar3;
  if (cVar1 != '\0') {
    return bVar4;
  }
LAB_008eadf8:
  *pcVar6 = '\x01';
  return bVar4;
}

