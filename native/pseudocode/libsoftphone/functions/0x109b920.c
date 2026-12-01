// rea decompile_all
// name: FUN_0109b920
// address: 0x109b920
// body: available
// range: 0x109b920-0x109ba97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109b920(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  char *local_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  iVar4 = *(int *)(param_1 + 1);
  iVar6 = -1;
  puVar5 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*param_1;
  }
  lVar7 = (long)iVar4;
  do {
    if (lVar7 == 0) goto LAB_0109b994;
                    /* try { // try from 0109b970 to 0109b973 has its CatchHandler @ 0109ba98 */
    uVar3 = FUN_012337dc(*(undefined1 *)((long)puVar5 + lVar7 + -1));
    iVar6 = iVar6 + 1;
    lVar7 = lVar7 + -1;
  } while ((uVar3 & 1) == 0);
  if (iVar6 != -1) {
    puVar5 = (undefined4 *)((long)puVar5 + (long)(iVar4 - iVar6));
    iVar4 = iVar6;
  }
LAB_0109b994:
  uStack_b8 = 7;
  local_c0 = "%{}:%{}";
  uVar2 = *(uint *)((long)param_1 + 0xc);
  uStack_78._0_4_ = 7;
  uStack_78._4_4_ = uStack_b4;
  local_60 = (char *)0x0;
  uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = "%{}:%{}";
  FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
  lStack_88 = uStack_58;
  local_90 = local_60;
  FUN_0117db64(param_2,&local_90);
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  uStack_98 = CONCAT44(uStack_98._4_4_,iVar4);
  local_b0 = local_70;
  local_a0 = puVar5;
  FUN_0117d7a0(param_2,&local_a0,&local_b0);
  lStack_88 = CONCAT44(uStack_b4,uStack_b8);
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = (char *)0x0;
  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
  local_90 = local_c0;
  FUN_0117da1c(&local_70,&local_80,&local_c0,&local_90);
  uStack_98 = CONCAT44(uStack_64,uStack_68);
  local_a0 = local_70;
  FUN_0117db64(param_2,&local_a0);
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  uStack_58 = uStack_78;
  local_60 = local_80;
  FUN_0117e344(param_2,uVar1,uVar2 >> 0x1f,4,&local_60);
  FUN_0117dc58(param_2,&local_c0);
  return;
}

