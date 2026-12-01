// rea decompile_all
// name: VideoCodec::RtpDemuxer::createFragments
// address: 0x8ed154
// body: available
// range: 0x8ed154-0x8ed357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::createFragments(bool, unsigned int, ali::time::ntp_timestamp, unsigned
   int, void const*, int) */

void VideoCodec::RtpDemuxer::createFragments(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  void *__s;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  undefined4 local_48;
  long *local_40;
  undefined4 local_38;
  
  (**(code **)(*param_2 + 0x18))(&local_60);
  if ((int)local_58 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    goto LAB_008ed33c;
  }
  lVar5 = param_2[3];
  if (lVar5 != 0) {
    param_2[3] = 0;
    if ((int)local_58 < local_58._4_4_) {
                    /* try { // try from 008ed1a4 to 008ed1d7 has its CatchHandler @ 008ed358 */
      FUN_008edf90(&local_60,0,0,lVar5,1);
    }
    else {
      FUN_008ee2dc(&local_60,0,0,lVar5,1);
    }
  }
  uVar3 = (int)local_58 - 1;
  uVar6 = (ulong)uVar3;
  if (1 < (int)local_58) {
    lVar5 = *local_60;
    iVar8 = *(int *)(lVar5 + 0x18);
    if (uVar3 < 2) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar6 & 0xfffffffe;
      lVar10 = lVar5;
      uVar12 = uVar9;
      iVar7 = iVar8;
      plVar11 = local_60;
      do {
        lVar13 = plVar11[1];
        lVar5 = plVar11[2];
        iVar1 = *(int *)(lVar13 + 0x18);
        iVar8 = *(int *)(lVar5 + 0x18);
        uVar2 = *(uint *)(lVar13 + 0x20);
        uVar12 = uVar12 - 2;
        *(uint *)(lVar10 + 0x20) = *(uint *)(lVar10 + 0x20) & 0xfffffffe | (uint)(iVar7 != iVar1);
        *(uint *)(lVar13 + 0x20) = uVar2 & 0xfffffffe | (uint)(iVar1 != iVar8);
        lVar10 = lVar5;
        iVar7 = iVar8;
        plVar11 = plVar11 + 2;
      } while (uVar12 != 0);
      if (uVar9 == uVar6) goto LAB_008ed2ac;
    }
    plVar11 = local_60 + uVar9;
    lVar10 = uVar6 - uVar9;
    do {
      plVar11 = plVar11 + 1;
      lVar13 = *plVar11;
      iVar7 = *(int *)(lVar13 + 0x18);
      lVar10 = lVar10 + -1;
      *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) & 0xfffffffe | (uint)(iVar8 != iVar7);
      lVar5 = lVar13;
      iVar8 = iVar7;
    } while (lVar10 != 0);
  }
LAB_008ed2ac:
  local_50 = local_60 + (int)uVar3;
  local_40 = local_60 + (int)local_58;
  puVar15 = (undefined8 *)*local_50;
  local_48 = 1;
  local_38 = 0;
  FUN_008ede7c(&local_50,&local_40);
  puVar14 = (undefined8 *)param_2[3];
  param_2[3] = (long)puVar15;
  iVar8 = (int)local_58 + -1;
  if ((puVar14 != puVar15) && (puVar14 != (undefined8 *)0x0)) {
    *(undefined4 *)(puVar14 + 1) = 0;
    __s = (void *)*puVar14;
    local_58._0_4_ = iVar8;
    if (*(int *)((long)puVar14 + 0xc) != 0) {
      memset(__s,0,(long)*(int *)((long)puVar14 + 0xc));
      __s = (void *)*puVar14;
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar14);
    iVar8 = (int)local_58;
  }
  uVar4 = local_58._4_4_;
  plVar11 = local_60;
  local_60 = (long *)0x0;
  local_58 = 0;
  *param_1 = plVar11;
  *(int *)(param_1 + 1) = iVar8;
  *(undefined4 *)((long)param_1 + 0xc) = uVar4;
LAB_008ed33c:
  FUN_008ed694(&local_60);
  return;
}

