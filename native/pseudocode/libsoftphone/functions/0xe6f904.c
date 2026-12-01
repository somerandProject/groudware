// rea decompile_all
// name: FUN_00e6f904
// address: 0xe6f904
// body: available
// range: 0xe6f904-0xe6fb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e6fac8) */
/* WARNING: Removing unreachable block (ram,0x00e6fae0) */

long * FUN_00e6f904(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                   undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  *(undefined4 *)(param_1 + 4) = 0;
  plVar8 = param_1 + 3;
  *(undefined1 *)*plVar8 = 0;
  local_b0 = *param_3;
  local_50 = (undefined4 *)0x0;
  uStack_a8 = *(undefined4 *)(param_3 + 1);
  uStack_48 = 0;
  uStack_68 = CONCAT44(uStack_a4,uStack_a8);
  local_60 = 0;
  uStack_58 = 0;
  local_70 = local_b0;
  FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
  uStack_78 = CONCAT44(uStack_44,uStack_48);
  local_80 = local_50;
  FUN_0117db64(plVar8,&local_80);
  puVar4 = (undefined4 *)*param_4;
  uStack_98 = CONCAT44(uStack_54,uStack_58);
  local_88 = puVar4[-1];
  local_90 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_90 = puVar4;
  }
  local_a0 = local_60;
  FUN_0117d7a0(plVar8,&local_90,&local_a0);
  uStack_68 = CONCAT44(uStack_a4,uStack_a8);
  local_50 = (undefined4 *)0x0;
  uStack_48 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = local_b0;
  FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
  uStack_78 = CONCAT44(uStack_44,uStack_48);
  local_80 = local_50;
  FUN_0117db64(plVar8,&local_80);
  puVar4 = (undefined4 *)*param_5;
  uStack_98 = CONCAT44(uStack_54,uStack_58);
  local_88 = puVar4[-1];
  local_90 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_90 = puVar4;
  }
  local_a0 = local_60;
  FUN_0117d7a0(plVar8,&local_90,&local_a0);
  FUN_0117dc58(plVar8,&local_b0);
  lVar6 = *param_1;
  uStack_48 = (undefined4)param_1[4];
  puVar4 = (undefined4 *)*param_2;
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*plVar8 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*plVar8;
  }
  uVar1 = *(undefined4 *)(param_2 + 1);
  uVar3 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00e6fa7c to 00e6fa87 has its CatchHandler @ 00e6fb08 */
  local_50 = puVar4;
  uStack_48 = uVar1;
  lVar6 = FUN_008ad5b4(lVar6 + 0x50,&local_50);
  lVar5 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  return param_1;
}

