// rea decompile_all
// name: FUN_00ac0c38
// address: 0xac0c38
// body: available
// range: 0xac0c38-0xac0f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac0c38(long param_1)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  char *local_100;
  undefined4 local_f8;
  undefined **local_f0;
  long lStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long lStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined3 uStack_94;
  undefined ***local_90;
  int *local_88;
  int local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x348);
  lVar9 = *(long *)(*(long *)(param_1 + 8) + 0x308);
  bVar5 = (**(code **)(*plVar8 + 0x10))(plVar8,lVar9);
  bVar5 = bVar5 & 1;
  cVar2 = *(char *)(DAT_014693a0 + 0x971);
  plVar8 = (long *)(*(long *)(DAT_014693a0 + 0x130) + 0xb0);
  iVar7 = 1;
  if (cVar2 != '\0') {
    iVar7 = 2;
  }
  (**(code **)(*plVar8 + 0x18))(&local_78,plVar8);
  uVar6 = local_70;
  local_c0 = local_78;
  local_78 = (undefined4 *)0x0;
  local_70 = 0;
  local_b8 = (undefined **)CONCAT44(local_b8._4_4_,uVar6);
  FUN_0121c414(&local_88,&local_c0);
  bVar4 = false;
  if (local_80 == 4) {
    piVar1 = &DAT_002bc31a;
    if (local_88 != (int *)0x0) {
      piVar1 = local_88;
    }
    bVar4 = *piVar1 == 0x656e6f6e;
  }
  FUN_0121c4d4(&local_88);
  plVar8 = *(long **)(DAT_014693a0 + 0x6d8);
  if ((bVar4) || (bVar5 == 0)) {
    (**(code **)(*plVar8 + 0x18))(plVar8,param_1);
  }
  else {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x4798) + 0x18))
              (&local_78,*(long *)(DAT_014693a0 + 0x130) + 0x4798);
    uVar6 = FUN_009cbc30(&local_78);
    local_c8 = &local_f0;
    local_f0 = &PTR_LAB_013d6c68;
    local_b8 = &PTR_LAB_013d6c68;
    local_c0 = (undefined4 *)CONCAT44(1,uVar6);
    local_90 = &local_b8;
    local_d0 = 0;
    uStack_cc = 0;
    local_e0 = &LAB_00ac0f84;
    uStack_d8 = 0;
    uStack_94 = 0;
    uStack_98 = 0;
    local_a8 = &LAB_00ac0f84;
    uStack_a0 = 0;
                    /* try { // try from 00ac0da0 to 00ac0daf has its CatchHandler @ 00ac0f54 */
    lStack_e8 = param_1;
    lStack_b0 = param_1;
    (**(code **)(*plVar8 + 0x10))(plVar8,param_1,&local_c0);
    if (local_90 != (undefined ***)0x0) {
                    /* try { // try from 00ac0dc8 to 00ac0dcb has its CatchHandler @ 00ac0f50 */
      (*(code *)(*local_90)[3])(local_90,&local_b8);
      local_90 = (undefined ***)0x0;
    }
    if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 00ac0de0 to 00ac0de7 has its CatchHandler @ 00ac0f4c */
      (*(code *)(*local_c8)[3])(local_c8,&local_f0);
      local_c8 = (undefined ***)0x0;
    }
  }
  if (((*(byte *)(param_1 + 0x14) == bVar5) && (*(int *)(param_1 + 0x10) == iVar7)) &&
     (*(char *)(param_1 + 0x98) == '\0')) {
    if ((cVar2 == '\0') || (*(int *)((*(long **)(param_1 + 8))[0x61] + 0x1dc) != 2)) {
      iVar7 = (**(code **)(**(long **)(param_1 + 8) + 0x30))();
      if ((bVar5 == 0) || (iVar7 != 8)) goto LAB_00ac0f0c;
    }
    else if (bVar5 == 0) goto LAB_00ac0f0c;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar7;
    lVar3 = DAT_014693a0;
    local_100 = "WILL";
    if (bVar5 == 0) {
      local_100 = "won\'t";
    }
    *(byte *)(param_1 + 0x14) = bVar5;
    local_f8 = 4;
    if (bVar5 == 0) {
      local_f8 = 5;
    }
    local_104[0] = *(undefined1 *)(lVar3 + 0x971);
    local_108[0] = *(undefined1 *)(lVar3 + 0x970);
    local_10c[0] = *(int *)(lVar9 + 0x1dc) == 2;
    local_80 = 0x3c;
    local_88 = (int *)0x287ebd;
    FUN_00ac2f98(&local_78,&local_88,lVar9 + 0x48,&local_100,local_104,local_108,local_10c);
    local_c0 = &DAT_002bc31a;
    if (local_78 != (undefined4 *)0x0) {
      local_c0 = local_78;
    }
    local_b8 = (undefined **)CONCAT44(local_b8._4_4_,local_70);
                    /* try { // try from 00ac0ee4 to 00ac0eeb has its CatchHandler @ 00ac0f70 */
    FUN_00c30fe4(&local_c0);
    FUN_0121c4d4(&local_78);
    if (bVar5 == 0) {
      FUN_00abfff8(param_1);
      goto LAB_00ac0f0c;
    }
  }
  FUN_00ac0184(param_1);
LAB_00ac0f0c:
  *(undefined1 *)(param_1 + 0x98) = 0;
  return;
}

