// rea decompile_all
// name: FUN_0115424c
// address: 0x115424c
// body: available
// range: 0x115424c-0x1154903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1154328 to 0x1149d34 FUN_01149d34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0115424c(long param_1)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  void *local_68;
  void *local_60;
  void *local_58;
  
  if (*(int *)(param_1 + 0x1a0) != 2 || *(long *)(param_1 + 0x310) != 0) {
    return;
  }
  plVar7 = (long *)(param_1 + 0x35c);
  if (*(int *)(param_1 + 0x318) < 5) {
    *(int *)(param_1 + 0x318) = *(int *)(param_1 + 0x318) + 1;
    if (((*(long **)(param_1 + 0x1a8) == (long *)0x0) ||
        (uVar3 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0x10))(), (uVar3 >> 6 & 1) != 0)) ||
       (*(int *)(param_1 + 0x318) == 5)) {
LAB_011542e4:
      *(undefined4 *)(param_1 + 0x318) = 5;
      FUN_0109ef70(param_1 + 0x380);
      if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
        return;
      }
      uVar3 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0x10))();
      if ((uVar3 >> 6 & 1) == 0) {
        FUN_01149d34(param_1);
        return;
      }
      return;
    }
    if (*(short *)(param_1 + 0x134) == *(short *)(param_1 + 0x36c)) {
      if ((*(int *)(param_1 + 0x358) != 0) &&
         (*(int *)(param_1 + 0x358) == *(int *)(param_1 + 0x120))) goto LAB_011542e4;
      if (((((*(short *)plVar7 != 0) ||
            ((*(short *)(param_1 + 0x35e) != 0 || (*(short *)(param_1 + 0x360) != 0)))) ||
           (*(short *)(param_1 + 0x362) != 0)) ||
          ((((*(short *)(param_1 + 0x364) != 0 || (*(short *)(param_1 + 0x366) != 0)) ||
            (*(short *)(param_1 + 0x368) != 0)) || (*(short *)(param_1 + 0x36a) != 0)))) &&
         (*plVar7 == *(long *)(param_1 + 0x124))) {
        uVar5 = *(undefined8 *)(param_1 + 0x364);
        uVar6 = *(undefined8 *)(param_1 + 300);
        if (((((uint)uVar5 & 0xffff) == ((uint)uVar6 & 0xffff)) &&
            (((uint)((ulong)uVar5 >> 0x10) & 0xffff) == ((uint)((ulong)uVar6 >> 0x10) & 0xffff))) &&
           ((((uint)((ulong)uVar5 >> 0x20) & 0xffff) == ((uint)((ulong)uVar6 >> 0x20) & 0xffff) &&
            ((short)((ulong)uVar5 >> 0x30) == (short)((ulong)uVar6 >> 0x30))))) goto LAB_011542e4;
      }
    }
  }
  if ((((*(int *)(param_1 + 0x2a0) == 0 && *(int *)(param_1 + 0x2a8) == 0) &&
       (*(short *)(param_1 + 0x2ac) == 0)) &&
      ((*(short *)(param_1 + 0x2ae) == 0 &&
       (((*(short *)(param_1 + 0x2b0) == 0 && (*(short *)(param_1 + 0x2b2) == 0)) &&
        (*(short *)(param_1 + 0x2b4) == 0)))))) &&
     (((*(short *)(param_1 + 0x2b6) == 0 && (*(short *)(param_1 + 0x2b8) == 0)) &&
      (*(short *)(param_1 + 0x2ba) == 0)))) {
    bVar2 = false;
    goto LAB_0115460c;
  }
  if (((*(int *)(param_1 + 0xe0) == 0 && *(int *)(param_1 + 0xe8) == 0) &&
      (*(short *)(param_1 + 0xec) == 0)) &&
     (((*(short *)(param_1 + 0xee) == 0 &&
       (((*(short *)(param_1 + 0xf0) == 0 && (*(short *)(param_1 + 0xf2) == 0)) &&
        (*(short *)(param_1 + 0xf4) == 0)))) &&
      (((*(short *)(param_1 + 0xf6) == 0 && (*(short *)(param_1 + 0xf8) == 0)) &&
       (*(short *)(param_1 + 0xfa) == 0)))))) {
    bVar2 = true;
    goto LAB_0115460c;
  }
  if (*(short *)(param_1 + 0x134) == *(short *)(param_1 + 0x36c)) {
    if ((*(int *)(param_1 + 0x358) == 0) || (*(int *)(param_1 + 0x358) != *(int *)(param_1 + 0x120))
       ) {
      if (((*(short *)plVar7 == 0) &&
          (((((*(short *)(param_1 + 0x35e) == 0 && (*(short *)(param_1 + 0x360) == 0)) &&
             (*(short *)(param_1 + 0x362) == 0)) &&
            ((*(short *)(param_1 + 0x364) == 0 && (*(short *)(param_1 + 0x366) == 0)))) &&
           (*(short *)(param_1 + 0x368) == 0)))) && (*(short *)(param_1 + 0x36a) == 0))
      goto LAB_01154604;
      bVar2 = false;
      if (*plVar7 == *(long *)(param_1 + 0x124)) {
        uVar5 = *(undefined8 *)(param_1 + 0x364);
        uVar6 = *(undefined8 *)(param_1 + 300);
        if (((((uint)uVar5 & 0xffff) == ((uint)uVar6 & 0xffff)) &&
            (((uint)((ulong)uVar5 >> 0x10) & 0xffff) == ((uint)((ulong)uVar6 >> 0x10) & 0xffff))) &&
           (((uint)((ulong)uVar5 >> 0x20) & 0xffff) == ((uint)((ulong)uVar6 >> 0x20) & 0xffff))) {
          bVar2 = (short)((ulong)uVar5 >> 0x30) == (short)((ulong)uVar6 >> 0x30);
        }
      }
    }
    else {
      bVar2 = true;
    }
  }
  else {
LAB_01154604:
    bVar2 = false;
  }
  bVar2 = (bool)(bVar2 ^ 1);
LAB_0115460c:
  FUN_01154930(&local_58,param_1,param_1 + 0x110);
                    /* try { // try from 01154620 to 0115462b has its CatchHandler @ 01154910 */
  FUN_011536ec(param_1,&local_58);
  if (local_58 != (void *)0x0) {
    FUN_0121c4d4((long)local_58 + 0x38);
    FUN_0121c4d4((long)local_58 + 0x28);
    FUN_0121c4d4(local_58);
    operator_delete(local_58);
  }
  local_58 = (void *)0xffffffffffffffff;
  if ((*(char *)(*(long *)(param_1 + 0x28) + 0x212) != '\0') &&
     (plVar7 = *(long **)(param_1 + 0x30), (int)plVar7[1] != 0)) {
    lVar8 = 0;
    uVar9 = 0;
    do {
      uVar4 = FUN_009fa6cc(*plVar7 + lVar8,param_1 + 0x110);
      if ((uVar4 & 1) == 0) {
        FUN_01154930(&local_60,param_1,*plVar7 + lVar8);
                    /* try { // try from 011546c4 to 011546cf has its CatchHandler @ 0115491c */
        FUN_011536ec(param_1,&local_60);
        pvVar1 = local_60;
        if (local_60 != (void *)0x0) {
          FUN_0121c4d4((long)local_60 + 0x38);
          FUN_0121c4d4((long)pvVar1 + 0x28);
          FUN_0121c4d4(pvVar1);
          operator_delete(pvVar1);
        }
        local_60 = (void *)0xffffffffffffffff;
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x40;
    } while (uVar9 != *(uint *)(plVar7 + 1));
  }
  if (bVar2) {
    if (((((((*(int *)(param_1 + 0xe0) == 0 && *(int *)(param_1 + 0xe8) == 0) &&
            (*(short *)(param_1 + 0xec) == 0)) && (*(short *)(param_1 + 0xee) == 0)) &&
          ((*(short *)(param_1 + 0xf0) == 0 && (*(short *)(param_1 + 0xf2) == 0)))) &&
         ((*(short *)(param_1 + 0xf4) == 0 &&
          ((*(short *)(param_1 + 0xf6) == 0 && (*(short *)(param_1 + 0xf8) == 0)))))) &&
        (*(short *)(param_1 + 0xfa) == 0)) ||
       ((((*(int *)(param_1 + 0x2e0) == 0 && *(int *)(param_1 + 0x2e8) == 0 &&
          (*(short *)(param_1 + 0x2ec) == 0)) && (*(short *)(param_1 + 0x2ee) == 0)) &&
        ((((*(short *)(param_1 + 0x2f0) == 0 && (*(short *)(param_1 + 0x2f2) == 0)) &&
          ((*(short *)(param_1 + 0x2f4) == 0 &&
           ((*(short *)(param_1 + 0x2f6) == 0 && (*(short *)(param_1 + 0x2f8) == 0)))))) &&
         (*(short *)(param_1 + 0x2fa) == 0)))))) {
      lVar8 = param_1 + 0x298;
    }
    else {
      lVar8 = param_1 + 0x2d8;
    }
    FUN_01154930(&local_68,param_1,lVar8);
                    /* try { // try from 01154848 to 01154853 has its CatchHandler @ 01154904 */
    FUN_011536ec(param_1,&local_68);
    if (local_68 != (void *)0x0) {
      FUN_0121c4d4((long)local_68 + 0x38);
      FUN_0121c4d4((long)local_68 + 0x28);
      FUN_0121c4d4(local_68);
      operator_delete(local_68);
    }
  }
  return;
}

