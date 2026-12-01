// rea decompile_all
// name: FUN_00a724e0
// address: 0xa724e0
// body: available
// range: 0xa724e0-0xa726c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a72674) */
/* WARNING: Removing unreachable block (ram,0x00a72680) */
/* WARNING: Removing unreachable block (ram,0x00a72688) */
/* WARNING: Removing unreachable block (ram,0x00a72698) */

undefined8 * FUN_00a724e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined1 *puStack_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined4 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined8 local_78;
  void *local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puStack_a0 = local_94;
  param_1[1] = 0;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&puStack_a0,param_1 + 2);
  local_88 = local_7c;
  local_90 = *(undefined4 *)(param_1 + 4);
  local_80 = 0;
  local_7c[0] = 0;
  FUN_0121c688(&local_88,param_1 + 5);
                    /* try { // try from 00a72554 to 00a7255b has its CatchHandler @ 00a726cc */
  puVar6 = operator_new(0x40);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  local_78 = uVar1;
  local_70 = (void *)uVar2;
  FUN_0121c688(&local_68,&puStack_a0);
  local_50 = local_44;
  local_48 = 0;
  local_58 = local_90;
  local_44[0] = 0;
  FUN_0121c688(&local_50,&local_88);
  pvVar5 = local_70;
  local_70 = (void *)0x0;
  *(undefined4 *)(puVar6 + 4) = 0;
  *puVar6 = &PTR_LAB_013d4688;
  puVar6[1] = local_78;
  puVar6[2] = pvVar5;
  *(undefined1 *)((long)puVar6 + 0x24) = 0;
  puVar6[3] = (undefined1 *)((long)puVar6 + 0x24);
  FUN_0121c688(puVar6 + 3,&local_68);
  *(undefined1 *)((long)puVar6 + 0x3c) = 0;
  puVar6[6] = (undefined1 *)((long)puVar6 + 0x3c);
  *(undefined4 *)(puVar6 + 5) = local_58;
  *(undefined4 *)(puVar6 + 7) = 0;
  FUN_0121c688(puVar6 + 6,&local_50);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_68);
  pvVar5 = local_70;
  if (local_70 != (void *)0x0) {
    if (*(int *)((long)local_70 + 100) == 2) {
                    /* try { // try from 00a72634 to 00a7263b has its CatchHandler @ 00a726c8 */
      FUN_0096bf10(local_70);
    }
    iVar3 = *(int *)((long)pvVar5 + 0x68);
    iVar4 = iVar3 + -1;
    *(int *)((long)pvVar5 + 0x68) = iVar4;
    if (iVar4 == 0 || iVar3 < 1) {
      FUN_0096cc04(pvVar5);
      operator_delete(pvVar5);
    }
  }
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&puStack_a0);
  return puVar6;
}

