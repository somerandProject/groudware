// rea decompile_all
// name: VideoCodec::H264::RtpDemuxer::createFragment_Single
// address: 0x8f0164
// body: available
// range: 0x8f0164-0x8f028f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::RtpDemuxer::createFragment_Single(ali::time::ntp_timestamp, unsigned int,
   unsigned int, void const*, int) */

void VideoCodec::H264::RtpDemuxer::createFragment_Single
               (undefined8 *param_1,undefined8 param_2,BitstreamReader *param_3,undefined4 param_4,
               undefined4 param_5,long param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  int local_90;
  char local_85;
  long local_80;
  long local_78;
  long lStack_70;
  undefined4 local_68;
  undefined8 local_60;
  int local_58;
  
  local_78 = param_6 + param_7;
  local_68 = 8;
  local_80 = param_6;
  lStack_70 = param_6;
  Nal::Header::parse((Header *)&local_80,param_3);
  if (local_85 == '\0') {
    puVar3 = operator_new(0x30);
                    /* try { // try from 008f01d8 to 008f01e7 has its CatchHandler @ 008f02a4 */
    FUN_008f0b54(puVar3,&NAL_START_CODE,4);
    iVar2 = (uint)(local_90 == 1) << 1;
    puVar3[2] = param_3;
    if (local_90 == 5) {
      iVar2 = 1;
    }
    *(undefined4 *)(puVar3 + 3) = param_4;
    *(undefined4 *)((long)puVar3 + 0x1c) = param_5;
    *(undefined4 *)(puVar3 + 4) = 2;
    *(int *)((long)puVar3 + 0x24) = iVar2;
    *(undefined4 *)(puVar3 + 5) = param_5;
    if (*(int *)((long)puVar3 + 0xc) - *(int *)(puVar3 + 1) < param_7) {
      local_78 = CONCAT44(local_78._4_4_,param_7);
                    /* try { // try from 008f022c to 008f0237 has its CatchHandler @ 008f0290 */
      local_80 = param_6;
      FUN_008eb614(puVar3,&local_80);
    }
    else {
      local_58 = *(int *)(puVar3 + 1) + param_7;
      local_60 = *puVar3;
      *(int *)(puVar3 + 1) = local_58;
      local_78 = CONCAT44(local_78._4_4_,param_7);
      local_80 = param_6;
      FUN_0070e430(&local_60,&local_80);
    }
    uVar1 = *(uint *)(puVar3 + 4);
    *param_1 = puVar3;
    *(uint *)(puVar3 + 4) = uVar1 | 0xc;
  }
  else {
    *param_1 = 0;
  }
  return;
}

