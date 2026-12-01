// rea decompile_all
// name: VideoCodec::H264::RtpDemuxer::createFragment_STAP_A
// address: 0x8f02b8
// body: available
// range: 0x8f02b8-0x8f04b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008f0470) */
/* WARNING: Removing unreachable block (ram,0x008f0480) */
/* WARNING: Removing unreachable block (ram,0x008f048c) */
/* WARNING: Removing unreachable block (ram,0x008f0490) */
/* WARNING: Removing unreachable block (ram,0x008f0304) */
/* VideoCodec::H264::RtpDemuxer::createFragment_STAP_A(ali::time::ntp_timestamp, unsigned int,
   unsigned int, void const*, int) */

void VideoCodec::H264::RtpDemuxer::createFragment_STAP_A
               (long *param_1,undefined8 param_2,BitstreamReader *param_3,undefined4 param_4,
               undefined4 param_5,long param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  BitstreamReader *pBVar4;
  BitstreamReader *extraout_x1;
  uint uVar5;
  uint uVar6;
  int local_a0;
  char local_95;
  long local_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  undefined8 local_70;
  int local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (1 < param_7) {
    uVar6 = 1;
    pBVar4 = param_3;
    do {
      uVar5 = (uint)*(ushort *)(param_6 + (ulong)uVar6);
      uVar5 = ((uVar5 & 0xff00) << 8 | uVar5 << 0x18) >> 0x10;
      if (param_7 < (int)(uVar5 + 2)) {
        return;
      }
      local_90 = (long)(param_6 + (ulong)uVar6) + 1;
      local_88 = local_90 + (int)(param_7 - uVar6);
      local_78 = 8;
                    /* try { // try from 008f0350 to 008f035b has its CatchHandler @ 008f04ec */
      lStack_80 = local_90;
      Nal::Header::parse((Header *)&local_90,pBVar4);
      if (local_95 != '\0') {
        return;
      }
      iVar2 = (uint)(local_a0 == 1) << 1;
      if (local_a0 == 5) {
        iVar2 = 1;
      }
                    /* try { // try from 008f0380 to 008f0387 has its CatchHandler @ 008f04e8 */
      puVar3 = operator_new(0x30);
                    /* try { // try from 008f038c to 008f039b has its CatchHandler @ 008f04d8 */
      FUN_008f0b54(puVar3,&NAL_START_CODE,4);
      puVar3[2] = param_3;
      *(undefined4 *)(puVar3 + 3) = param_4;
      *(undefined4 *)((long)puVar3 + 0x1c) = param_5;
      local_90 = param_6 + (ulong)(uVar6 + 2);
      *(int *)((long)puVar3 + 0x24) = iVar2;
      *(undefined4 *)(puVar3 + 5) = param_5;
      *(undefined4 *)(puVar3 + 4) = 2;
      if (*(int *)((long)puVar3 + 0xc) - *(int *)(puVar3 + 1) < (int)uVar5) {
        local_88 = CONCAT44(local_88._4_4_,uVar5);
                    /* try { // try from 008f03d8 to 008f03e3 has its CatchHandler @ 008f04c8 */
        FUN_008eb614(puVar3,&local_90);
      }
      else {
        local_68 = *(int *)(puVar3 + 1) + uVar5;
        local_70 = *puVar3;
        *(int *)(puVar3 + 1) = local_68;
        local_88 = CONCAT44(local_88._4_4_,uVar5);
        FUN_0070e430(&local_70,&local_90);
      }
      iVar2 = (int)param_1[1];
      iVar1 = *(int *)((long)param_1 + 0xc);
      pBVar4 = (BitstreamReader *)(long)iVar2;
      *(uint *)(puVar3 + 4) = *(uint *)(puVar3 + 4) | 0xc;
      if (iVar2 == iVar1) {
                    /* try { // try from 008f0430 to 008f0443 has its CatchHandler @ 008f04b8 */
        FUN_008ee2dc(param_1,pBVar4,0,puVar3,1);
        pBVar4 = extraout_x1;
      }
      else {
        *(undefined8 **)(*param_1 + (long)pBVar4 * 8) = puVar3;
        *(int *)(param_1 + 1) = iVar2 + 1;
      }
      uVar6 = uVar5 + 2 + uVar6;
    } while ((int)uVar6 < param_7);
  }
  return;
}

