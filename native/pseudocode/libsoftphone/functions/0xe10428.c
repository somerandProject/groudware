// rea decompile_all
// name: FUN_00e10428
// address: 0xe10428
// body: available
// range: 0xe10428-0xe1098f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe1098c to 0xa0c3a4 FUN_00a0c3a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e10428(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar3 <= 0x80 - iVar7) {
    iVar1 = iVar3;
  }
  uVar5 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar5 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    iVar7 = uVar5 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "~Shared";
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
                    /* try { // try from 00e104c0 to 00e104c7 has its CatchHandler @ 00e109a4 */
  FUN_0109ef70(param_1 + 0x8f8);
  plVar10 = *(long **)(param_1 + 0x900);
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00e104ec to 00e104f3 has its CatchHandler @ 00e1099c */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_0112f164(param_1 + 0x598);
  plVar10 = *(long **)(param_1 + 0x590);
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00e10544 to 00e1054b has its CatchHandler @ 00e10998 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  plVar10 = *(long **)(param_1 + 0x580);
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00e10594 to 00e1059b has its CatchHandler @ 00e10994 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_00e37b0c(param_1 + 0x568);
  FUN_00e37c08(param_1 + 0x568);
  FUN_00e37898(param_1 + 0x558);
  FUN_00e37994(param_1 + 0x558);
  iVar3 = *(int *)(param_1 + 0x548);
  while (iVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x540) + (long)iVar3 * 0x18;
    uVar4 = *(undefined8 *)(lVar6 + -8);
    *(undefined8 *)(lVar6 + -8) = 0;
    FUN_00e377d8(uVar4);
    lVar6 = (long)*(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = (int)lVar6;
    FUN_0121c4d4(*(long *)(param_1 + 0x540) + lVar6 * 0x18);
    iVar3 = *(int *)(param_1 + 0x548);
  }
  FUN_00e3e2f4(param_1 + 0x540);
  iVar3 = *(int *)(param_1 + 0x538);
  while (iVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x530) + (long)iVar3 * 0x18;
    uVar4 = *(undefined8 *)(lVar6 + -8);
    *(undefined8 *)(lVar6 + -8) = 0;
    FUN_00e37718(uVar4);
    lVar6 = (long)*(int *)(param_1 + 0x538) + -1;
    *(int *)(param_1 + 0x538) = (int)lVar6;
    FUN_0121c4d4(*(long *)(param_1 + 0x530) + lVar6 * 0x18);
    iVar3 = *(int *)(param_1 + 0x538);
  }
  FUN_00e3d738(param_1 + 0x530);
  iVar3 = *(int *)(param_1 + 0x528);
  while (iVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x520) + (long)iVar3 * 0x18;
    uVar4 = *(undefined8 *)(lVar6 + -8);
    *(undefined8 *)(lVar6 + -8) = 0;
    FUN_00e37718(uVar4);
    lVar6 = (long)*(int *)(param_1 + 0x528) + -1;
    *(int *)(param_1 + 0x528) = (int)lVar6;
    FUN_0121c4d4(*(long *)(param_1 + 0x520) + lVar6 * 0x18);
    iVar3 = *(int *)(param_1 + 0x528);
  }
  FUN_00e3d738(param_1 + 0x520);
  iVar3 = *(int *)(param_1 + 0x518);
  while (iVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x510);
    lVar8 = (long)iVar3 + -1;
    lVar9 = lVar6 + lVar8 * 0x18;
    pvVar11 = *(void **)(lVar9 + 0x10);
    *(undefined8 *)(lVar9 + 0x10) = 0;
    if (pvVar11 != (void *)0x0) {
      FUN_00e38d84(pvVar11);
      operator_delete(pvVar11);
      lVar6 = *(long *)(param_1 + 0x510);
      lVar8 = (long)*(int *)(param_1 + 0x518) + -1;
    }
    *(int *)(param_1 + 0x518) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar3 = *(int *)(param_1 + 0x518);
  }
  FUN_00e37670((long *)(param_1 + 0x510));
  pvVar11 = *(void **)(param_1 + 0x500);
  *(undefined4 *)(param_1 + 0x508) = 0;
  if (*(int *)(param_1 + 0x50c) != 0) {
    memset(pvVar11,0,(long)*(int *)(param_1 + 0x50c) << 3);
    pvVar11 = *(void **)(param_1 + 0x500);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete__(pvVar11);
  }
  *(undefined8 *)(param_1 + 0x500) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x508) = 0x3fffffff7fffffff;
  FUN_00e0fc40(param_1 + 0x4f0);
  FUN_00e0fcd8(param_1 + 0x4e0);
  FUN_00e0fd70(param_1 + 0x4d0);
  FUN_00e0fe5c(param_1 + 0x4c0);
  FUN_00e0ff48(param_1 + 0x4b0);
  FUN_00cba970(param_1 + 0x4a0);
  FUN_0121c4d4(param_1 + 0x490);
  FUN_0121c4d4(param_1 + 0x468);
  FUN_0121c4d4(param_1 + 0x458);
  FUN_0121c4d4(param_1 + 0x430);
  FUN_0121c4d4(param_1 + 0x420);
  FUN_0121c4d4(param_1 + 0x3f8);
  if (*(long **)(param_1 + 0x3f0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3f0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x3f0) = 0xffffffffffffffff;
                    /* try { // try from 00e10810 to 00e10817 has its CatchHandler @ 00e109a0 */
  FUN_0109ef70(param_1 + 0x3e0);
  plVar10 = *(long **)(param_1 + 1000);
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00e1083c to 00e10843 has its CatchHandler @ 00e10990 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_0122c6f4(param_1 + 0x3a8);
  if (*(long **)(param_1 + 0x3a0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x3a0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x3a0) = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x390);
  FUN_0121c4d4(param_1 + 0x380);
  iVar3 = *(int *)(param_1 + 0x368);
  while (iVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x360);
    lVar8 = (long)iVar3 + -1;
    lVar9 = lVar6 + lVar8 * 0x18;
    pvVar11 = *(void **)(lVar9 + 0x10);
    *(undefined8 *)(lVar9 + 0x10) = 0;
    if (pvVar11 != (void *)0x0) {
      FUN_0122c6f4(pvVar11);
      operator_delete(pvVar11);
      lVar6 = *(long *)(param_1 + 0x360);
      lVar8 = (long)*(int *)(param_1 + 0x368) + -1;
    }
    *(int *)(param_1 + 0x368) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar3 = *(int *)(param_1 + 0x368);
  }
  FUN_00ce3e28((long *)(param_1 + 0x360));
  FUN_00e1f854(param_1 + 0x350);
  FUN_00e37570(param_1 + 0x350);
  FUN_00e1f854(param_1 + 0x340);
  FUN_00e37570(param_1 + 0x340);
  thunk_FUN_0122acec(param_1 + 0x330);
  FUN_00a01704(param_1 + 0x88);
  thunk_FUN_0122acec(param_1 + 0x78);
  FUN_0121c4d4(param_1 + 0x68);
  FUN_0121c4d4(param_1 + 0x58);
  FUN_0121c4d4(param_1 + 0x48);
  FUN_0121c4d4(param_1 + 0x38);
  FUN_0121c4d4(param_1 + 0x28);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_00a0c3a4(param_1);
  return;
}

