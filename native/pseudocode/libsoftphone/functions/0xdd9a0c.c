// rea decompile_all
// name: FUN_00dd9a0c
// address: 0xdd9a0c
// body: available
// range: 0xdd9a0c-0xdd9dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd9ba8) */
/* WARNING: Removing unreachable block (ram,0x00dd9bc0) */

long FUN_00dd9a0c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  void *pvVar12;
  void *local_a8;
  undefined *local_a0;
  undefined4 local_98;
  long *local_90;
  undefined8 uStack_88;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [16];
  void *local_48;
  long *local_40;
  undefined8 uStack_38;
  
  uVar2 = *(uint *)(param_1 + 0x6bc);
  iVar3 = (*(int *)(param_1 + 0x6b8) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar3 <= 0x80 - iVar11) {
    iVar1 = iVar3;
  }
  uVar8 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar3, iVar3 == 0x80)) {
    uVar8 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar8) {
      uVar2 = uVar8;
    }
    iVar11 = uVar8 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar11 * 8 + 0x6c0) = "writeINFO";
  *(uint *)(param_1 + 0x6bc) = uVar8 + 1;
  uStack_38 = CONCAT44(uStack_38._4_4_,4);
  local_40 = (long *)&DAT_00282b0c;
  FUN_0121c414(auStack_58,&local_40);
                    /* try { // try from 00dd9acc to 00dd9adb has its CatchHandler @ 00dd9e30 */
  FUN_00dd7fdc(&local_48,param_1,auStack_58);
  FUN_0121c4d4(auStack_58);
  if (*(int *)(param_2 + 1) != 0) {
    local_60 = 7;
    local_68 = "Headers";
                    /* try { // try from 00dd9b08 to 00dd9b0f has its CatchHandler @ 00dd9e18 */
    lVar4 = FUN_0081a9b4((long)local_48 + 0x10,&local_68);
    local_78 = "Content-Type";
    local_70 = 0xc;
                    /* try { // try from 00dd9b28 to 00dd9b2f has its CatchHandler @ 00dd9e14 */
    lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_78);
    uStack_38 = param_2[1];
    local_40 = (long *)*param_2;
                    /* try { // try from 00dd9b3c to 00dd9b43 has its CatchHandler @ 00dd9e10 */
    uVar5 = FUN_0121b4a8(&local_40);
    uStack_38 = CONCAT44(uStack_38._4_4_,4);
    local_40 = (long *)&DAT_002bf363;
                    /* try { // try from 00dd9b60 to 00dd9b67 has its CatchHandler @ 00dd9de0 */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_40);
    lVar9 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar12 = (void *)(lVar9 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    uStack_88 = param_3[1];
    local_90 = (long *)*param_3;
    local_98 = 4;
    local_a0 = &DAT_0029a3d5;
                    /* try { // try from 00dd9bf0 to 00dd9c0b has its CatchHandler @ 00dd9e44 */
    lVar4 = FUN_0081a9b4((long)local_48 + 0x10,&local_a0);
    uStack_38 = uStack_88;
    local_40 = local_90;
    uVar5 = FUN_0121b4a8(&local_40);
    lVar9 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar12 = (void *)(lVar9 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x548);
  plVar7 = (long *)(param_1 + 0x540);
  lVar4 = *(long *)(param_1 + 0x540);
  if (uVar2 == 0) {
    uVar10 = 0;
LAB_00dd9c70:
    uVar8 = (uint)uVar10;
    if (uVar8 != uVar2) goto LAB_00dd9cfc;
  }
  else {
    uVar10 = 0;
    do {
      if (*(long *)(*(long *)(lVar4 + uVar10 * 8) + 8) == 0) goto LAB_00dd9c70;
      uVar10 = uVar10 + 1;
    } while (uVar2 != uVar10);
  }
                    /* try { // try from 00dd9c78 to 00dd9c7f has its CatchHandler @ 00dd9e1c */
  plVar6 = operator_new(0x10);
  uVar8 = *(uint *)(param_1 + 0x54c);
  *plVar6 = param_1;
  plVar6[1] = 0;
  if (uVar2 == uVar8) {
                    /* try { // try from 00dd9c94 to 00dd9ca7 has its CatchHandler @ 00dd9dd0 */
    local_40 = plVar6;
    FUN_00de6b5c(plVar7,uVar2,0,&local_40);
    plVar6 = local_40;
    if (local_40 != (long *)0x0) {
      if ((long *)local_40[1] != (long *)0x0) {
        (**(code **)(*(long *)local_40[1] + 8))();
      }
      operator_delete(plVar6);
    }
  }
  else {
    local_40 = (long *)0x0;
    *(long **)(lVar4 + (long)(int)uVar2 * 8) = plVar6;
    *(uint *)(param_1 + 0x548) = uVar2 + 1;
  }
  lVar4 = *plVar7;
  uVar8 = uVar2;
LAB_00dd9cfc:
  local_a8 = local_48;
  local_48 = (void *)0x0;
                    /* try { // try from 00dd9d10 to 00dd9d33 has its CatchHandler @ 00dd9e20 */
  FUN_00dd9ea0(&local_40,*(undefined8 *)(param_1 + 0x5c8),&local_a8,
               *(undefined8 *)(lVar4 + (long)(int)uVar8 * 8),&LAB_00dd9f98,0,&LAB_00dda13c,0);
  plVar6 = local_40;
  lVar4 = *(long *)(*plVar7 + (long)(int)uVar8 * 8);
  local_40 = (long *)0x0;
  plVar7 = *(long **)(lVar4 + 8);
  *(long **)(lVar4 + 8) = plVar6;
  if (((plVar7 != plVar6) && (plVar7 != (long *)0x0)) &&
     ((**(code **)(*plVar7 + 8))(), local_40 != (long *)0x0)) {
    (**(code **)(*local_40 + 8))();
  }
  pvVar12 = local_a8;
  local_40 = (long *)0xffffffffffffffff;
  if (local_a8 != (void *)0x0) {
    FUN_0122c6f4(local_a8);
    operator_delete(pvVar12);
  }
  pvVar12 = local_48;
  local_a8 = (void *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar12);
  }
  return param_1;
}

