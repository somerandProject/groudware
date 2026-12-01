// rea decompile_all
// name: VideoCodec::H264::RtpDemuxer::createFragment_FU_A
// address: 0x8f0560
// body: available
// range: 0x8f0560-0x8f0767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::RtpDemuxer::createFragment_FU_A(ali::time::ntp_timestamp, unsigned int,
   unsigned int, void const*, int) */

void VideoCodec::H264::RtpDemuxer::createFragment_FU_A
               (undefined8 *param_1,undefined8 param_2,BitstreamReader *param_3,undefined4 param_4,
               undefined4 param_5,byte *param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  byte local_a4 [4];
  int local_a0;
  char local_95;
  byte *local_90;
  byte *local_88;
  byte *pbStack_80;
  undefined4 local_78;
  undefined8 local_70;
  int local_68;
  
  local_90 = param_6 + 1;
  bVar1 = *local_90;
  local_88 = local_90 + (param_7 + -1);
  local_78 = 8;
  pbStack_80 = local_90;
  Nal::Header::parse((Header *)&local_90,param_3);
  if (local_95 == '\0') {
    if ((char)bVar1 < '\0') {
                    /* try { // try from 008f0628 to 008f062f has its CatchHandler @ 008f07a4 */
      puVar3 = operator_new(0x30);
      *puVar3 = 0;
      puVar3[1] = 0;
      local_88._0_4_ = 4;
      local_90 = (byte *)&NAL_START_CODE;
                    /* try { // try from 008f0650 to 008f0657 has its CatchHandler @ 008f076c */
      FUN_008eb614(puVar3,&local_90);
      iVar2 = (uint)(local_a0 == 1) << 1;
      if (local_a0 == 5) {
        iVar2 = 1;
      }
      local_a4[0] = *param_6 & 0xe0 | bVar1 & 0x1f;
      puVar3[2] = param_3;
      *(undefined4 *)(puVar3 + 3) = param_4;
      *(undefined4 *)((long)puVar3 + 0x1c) = param_5;
      *(int *)((long)puVar3 + 0x24) = iVar2;
      *(undefined4 *)(puVar3 + 5) = param_5;
      *(undefined4 *)(puVar3 + 4) = 6;
      if (*(int *)(puVar3 + 1) < *(int *)((long)puVar3 + 0xc)) {
        local_68 = *(int *)(puVar3 + 1) + 1;
        local_70 = *puVar3;
        local_90 = local_a4;
        *(int *)(puVar3 + 1) = local_68;
        local_88 = (byte *)CONCAT44(local_88._4_4_,1);
        FUN_0070e430(&local_70,&local_90);
      }
      else {
        local_90 = local_a4;
        local_88 = (byte *)CONCAT44(local_88._4_4_,1);
                    /* try { // try from 008f06e0 to 008f0717 has its CatchHandler @ 008f0768 */
        FUN_008eb614(puVar3,&local_90);
      }
      local_90 = param_6 + 2;
      param_7 = param_7 + -2;
      if (*(int *)((long)puVar3 + 0xc) - *(int *)(puVar3 + 1) < param_7) {
        local_88 = (byte *)CONCAT44(local_88._4_4_,param_7);
        FUN_008eb614(puVar3,&local_90);
      }
      else {
        local_68 = *(int *)(puVar3 + 1) + param_7;
        local_70 = *puVar3;
        *(int *)(puVar3 + 1) = local_68;
        local_88 = (byte *)CONCAT44(local_88._4_4_,param_7);
        FUN_0070e430(&local_70,&local_90);
      }
    }
    else {
                    /* try { // try from 008f05dc to 008f05e3 has its CatchHandler @ 008f07a4 */
      puVar3 = operator_new(0x30);
                    /* try { // try from 008f05f4 to 008f05f7 has its CatchHandler @ 008f0794 */
      FUN_008f0b54(puVar3,param_6 + 2,param_7 + -2);
      iVar2 = (uint)(local_a0 == 1) << 1;
      if (local_a0 == 5) {
        iVar2 = 1;
      }
      puVar3[2] = param_3;
      *(undefined4 *)(puVar3 + 3) = param_4;
      *(undefined4 *)((long)puVar3 + 0x1c) = param_5;
      *(uint *)(puVar3 + 4) = bVar1 >> 3 & 8;
      *(int *)((long)puVar3 + 0x24) = iVar2;
      *(undefined4 *)(puVar3 + 5) = param_5;
    }
    *param_1 = puVar3;
  }
  else {
    *param_1 = 0;
  }
  return;
}

