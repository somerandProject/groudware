// rea decompile_all
// name: FUN_00c91200
// address: 0xc91200
// body: available
// range: 0xc91200-0xc91367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c91200(long param_1,undefined8 param_2,uint param_3,undefined4 *param_4)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__s;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint *local_60;
  undefined8 uStack_58;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  uint local_28;
  undefined4 uStack_24;
  
  if (10 < param_3) {
    return;
  }
  iVar6 = FUN_00c91708(param_1 + 8);
  lVar3 = *(long *)(param_1 + 8) + (long)iVar6 * 0x20;
  plVar1 = (long *)(lVar3 + 0x10);
  if (iVar6 == *(int *)(param_1 + 0x10)) {
    uStack_24 = *param_4;
    local_60 = &local_28;
    uStack_58 = 1;
    local_28 = param_3;
    FUN_00c9137c(&local_50,&local_60);
                    /* try { // try from 00c9127c to 00c9128b has its CatchHandler @ 00c91368 */
    FUN_00c91858(param_1 + 8,param_2,&local_50);
    local_48 = 0;
    __s = (void *)CONCAT44(uStack_4c,local_50);
    if (local_44 != 0) {
      memset(__s,0,(long)local_44 << 3);
      __s = (void *)CONCAT44(uStack_4c,local_50);
    }
    if (__s == (void *)0x0) {
      return;
    }
    operator_delete__(__s);
    return;
  }
  uVar4 = *(uint *)(lVar3 + 0x18);
  if ((int)uVar4 < 1) {
    uVar8 = 0;
    if (uVar4 == 0) goto LAB_00c9133c;
  }
  else {
    uVar8 = 0;
    uVar9 = uVar4;
    do {
      uVar5 = uVar9 >> 1;
      uVar7 = (uint)uVar8;
      uVar2 = uVar5 + uVar7;
      iVar6 = *(int *)(*plVar1 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3))
      ;
      if (iVar6 < (int)param_3) {
        uVar7 = uVar2 + 1;
      }
      uVar8 = (ulong)uVar7;
      uVar9 = uVar9 + ~uVar5;
      if ((int)param_3 <= iVar6) {
        uVar9 = uVar5;
      }
    } while (0 < (int)uVar9);
    if (uVar7 == uVar4) goto LAB_00c9133c;
  }
  if (*(uint *)(*plVar1 + (-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3)) == param_3) {
    *(undefined4 *)(*plVar1 + (long)(int)uVar8 * 8 + 4) = *param_4;
    return;
  }
LAB_00c9133c:
  uStack_4c = *param_4;
  local_50 = param_3;
  FUN_00c9218c(plVar1,uVar8,0,&local_50);
  return;
}

