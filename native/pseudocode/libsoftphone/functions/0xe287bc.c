// rea decompile_all
// name: FUN_00e287bc
// address: 0xe287bc
// body: available
// range: 0xe287bc-0xe289af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e28970) */
/* WARNING: Removing unreachable block (ram,0x00e28988) */

long * FUN_00e287bc(long *param_1,undefined8 *param_2,undefined8 *param_3,uint *param_4,
                   uint *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  undefined4 *puVar10;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  
  *(undefined4 *)(param_1 + 4) = 0;
  plVar9 = param_1 + 3;
  *(undefined1 *)*plVar9 = 0;
  local_a0 = *param_3;
  local_60 = 0;
  uStack_98 = *(undefined4 *)(param_3 + 1);
  uStack_58 = 0;
  uStack_78 = CONCAT44(uStack_94,uStack_98);
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = local_a0;
  FUN_0117da1c(&local_60,&local_70,&local_a0,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(plVar9,&local_90);
  uVar2 = *param_4;
  uStack_48 = CONCAT44(uStack_64,uStack_68);
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  local_50 = local_70;
  FUN_0117e344(plVar9,uVar1,uVar2 >> 0x1f,4,&local_50);
  uStack_78 = CONCAT44(uStack_94,uStack_98);
  local_60 = 0;
  uStack_58 = 0;
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = local_a0;
  FUN_0117da1c(&local_60,&local_70,&local_a0,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(plVar9,&local_90);
  uVar2 = *param_5;
  uStack_48._0_4_ = uStack_68;
  uStack_48._4_4_ = uStack_64;
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  local_50 = local_70;
  FUN_0117e344(plVar9,uVar1,uVar2 >> 0x1f,4,&local_50);
  FUN_0117dc58(plVar9,&local_a0);
  lVar7 = *param_1;
  puVar10 = (undefined4 *)*param_2;
  uVar3 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*plVar9 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*plVar9;
  }
  uStack_48._0_4_ = (undefined4)param_1[4];
  uVar5 = FUN_0121b4a8(&local_50);
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar3);
                    /* try { // try from 00e28924 to 00e2892f has its CatchHandler @ 00e289b0 */
  local_50 = puVar10;
  lVar7 = FUN_008ad5b4(lVar7 + 0x50,&local_50);
  lVar6 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar4 == 1) {
      operator_delete__(pvVar8);
    }
  }
  return param_1;
}

