// rea decompile_all
// name: FUN_00e181a0
// address: 0xe181a0
// body: available
// range: 0xe181a0-0xe183bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e18384) */
/* WARNING: Removing unreachable block (ram,0x00e1839c) */

long FUN_00e181a0(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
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
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "setDialogLocalUri";
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  iVar3 = FUN_00e305e8((long *)(param_1 + 0x510),param_2 + 8);
  if (iVar3 == *(int *)(param_1 + 0x518)) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*(long *)(param_1 + 0x510) + (long)iVar3 * 0x18 + 0x10);
  }
  FUN_0122c3d4(&local_70,param_3);
  puVar11 = (undefined8 *)(lVar10 + 0x60);
  uVar6 = *puVar11;
  uVar15 = *(undefined8 *)(lVar10 + 0x58);
  uVar12 = *(undefined8 *)(lVar10 + 0x50);
  *(undefined8 *)(lVar10 + 0x58) = uStack_68;
  *(undefined8 *)(lVar10 + 0x50) = local_70;
  uVar13 = *(undefined8 *)(lVar10 + 0x68);
  *puVar11 = local_60;
  *(undefined8 *)(lVar10 + 0x68) = local_58;
  uVar8 = *(undefined8 *)(lVar10 + 0x70);
  uVar14 = *(undefined8 *)(lVar10 + 0x78);
  *(undefined8 *)(lVar10 + 0x70) = local_50;
  *(undefined8 *)(lVar10 + 0x78) = local_48;
  local_70 = uVar12;
  uStack_68 = uVar15;
  local_60 = uVar6;
  local_58 = uVar13;
  local_50 = uVar8;
  local_48 = uVar14;
  FUN_0122c6f4(&local_70);
  local_78 = 6;
  local_80 = "Params";
  lVar4 = FUN_0081a9b4(puVar11,&local_80);
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar10 + 0x18) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(lVar10 + 0x18);
  }
  local_38 = *(undefined4 *)(lVar10 + 0x20);
  uVar6 = FUN_0121b4a8(&local_40);
  local_40 = (undefined4 *)&DAT_0027999c;
  local_38 = 3;
                    /* try { // try from 00e18338 to 00e18343 has its CatchHandler @ 00e183c0 */
  lVar10 = FUN_008ad5b4(lVar4 + 0x20,&local_40);
  lVar4 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar6;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar9 = (void *)(lVar4 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  return param_1;
}

