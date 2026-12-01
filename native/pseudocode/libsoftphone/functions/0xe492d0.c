// rea decompile_all
// name: FUN_00e492d0
// address: 0xe492d0
// body: available
// range: 0xe492d0-0xe49477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e49434) */
/* WARNING: Removing unreachable block (ram,0x00e4944c) */

long * FUN_00e492d0(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  *(undefined4 *)(param_1 + 4) = 0;
  plVar7 = param_1 + 3;
  *(undefined1 *)*plVar7 = 0;
  local_c0 = *param_3;
  local_60 = (undefined4 *)0x0;
  uStack_b8 = *(undefined4 *)(param_3 + 1);
  uStack_58 = 0;
  uStack_78 = CONCAT44(uStack_b4,uStack_b8);
  local_70 = 0;
  uStack_68 = 0;
  local_80 = local_c0;
  FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(plVar7,&local_90);
  uStack_98 = param_4[1];
  uStack_a0 = *param_4;
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_b0 = local_70;
  FUN_0117d7a0(plVar7,&uStack_a0,&local_b0);
  FUN_0094fa18(plVar7,&local_c0,param_5,param_6,param_7);
  FUN_0117dc58(plVar7,&local_c0);
  lVar5 = *param_1;
  puVar8 = (undefined4 *)*param_2;
  uVar1 = *(undefined4 *)(param_2 + 1);
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*plVar7 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*plVar7;
  }
  uStack_58 = (undefined4)param_1[4];
  uVar3 = FUN_0121b4a8(&local_60);
                    /* try { // try from 00e493e8 to 00e493f3 has its CatchHandler @ 00e49478 */
  local_60 = puVar8;
  uStack_58 = uVar1;
  lVar5 = FUN_008ad5b4(lVar5 + 0x50,&local_60);
  lVar4 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return param_1;
}

