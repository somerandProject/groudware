// rea decompile_all
// name: FUN_0119fd3c
// address: 0x119fd3c
// body: available
// range: 0x119fd3c-0x119fecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119fd3c(undefined8 *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  void *local_48;
  undefined8 local_40;
  undefined2 local_38 [4];
  
  local_48 = (void *)0x0;
  local_40 = 0;
  if (((((int)param_2[1] < 2) || (uVar2 = FUN_0104a4d4(param_2,0,2), 0xfffc < uVar2 - 2)) ||
      ((uVar2 & 1) != 0)) || (iVar6 = (int)param_2[1] + -2, iVar6 < (int)uVar2)) {
    uVar7 = 0;
  }
  else {
    uVar2 = uVar2 >> 1;
    *(int *)(param_2 + 1) = iVar6;
    *param_2 = *param_2 + 2;
                    /* try { // try from 0119fdb4 to 0119fdbf has its CatchHandler @ 0119fecc */
    FUN_0119fee0(&local_48,(ulong)uVar2);
    iVar6 = (int)local_40;
    lVar4 = (long)(int)local_40;
    local_40 = CONCAT44(local_40._4_4_,uVar2);
    local_38[0] = 0;
    FUN_0119ffc0((void *)((long)local_48 + lVar4 * 2),local_38,uVar2 - iVar6);
    lVar5 = *param_2;
    lVar4 = 0;
    iVar6 = (int)param_2[1];
    do {
      if (iVar6 < 2) {
        uVar7 = 0;
        uVar2 = local_40._4_4_;
        goto joined_r0x0119fe98;
      }
      *(undefined2 *)((long)local_48 + lVar4) = *(undefined2 *)(lVar5 + lVar4);
      *(int *)(param_2 + 1) = iVar6 + -2;
      *param_2 = (long)((undefined2 *)(lVar5 + lVar4) + 1);
    } while ((1 < iVar6) &&
            (bVar1 = (ulong)uVar2 * 2 + -2 != lVar4, lVar4 = lVar4 + 2, iVar6 = iVar6 + -2, bVar1));
    pvVar3 = (void *)*param_1;
    uVar2 = *(uint *)((long)param_1 + 0xc);
    *param_1 = local_48;
    param_1[1] = local_40;
    if (param_3 != (long *)0x0) {
      *(int *)(param_3 + 1) = (int)param_2[1];
      *param_3 = *param_2;
    }
    uVar7 = 1;
    local_48 = pvVar3;
joined_r0x0119fe98:
    local_40 = (ulong)uVar2 << 0x20;
    if (uVar2 != 0) {
      memset(local_48,0,(long)(int)(uVar2 << 1));
    }
    if (local_48 != (void *)0x0) {
      operator_delete__(local_48);
    }
  }
  return uVar7;
}

