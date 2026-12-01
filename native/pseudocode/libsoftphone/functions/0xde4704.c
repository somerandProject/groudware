// rea decompile_all
// name: FUN_00de4704
// address: 0xde4704
// body: available
// range: 0xde4704-0xde4923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00de4824) */
/* WARNING: Removing unreachable block (ram,0x00de483c) */

void FUN_00de4704(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  void *local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  undefined *local_58;
  undefined4 local_50;
  void *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_58 = &DAT_002b22d8;
  local_50 = 3;
  local_60 = 0x10;
  local_68 = "Session Progress";
  FUN_00de3b24(&local_48,param_1,&local_58,&local_68,*(undefined8 *)(param_1 + 0xc0));
  local_70 = 7;
  local_78 = "Headers";
                    /* try { // try from 00de4778 to 00de477f has its CatchHandler @ 00de497c */
  lVar2 = FUN_0081a9b4((long)local_48 + 0x10,&local_78);
  local_88 = "Content-Type";
  local_80 = 0xc;
                    /* try { // try from 00de4798 to 00de479f has its CatchHandler @ 00de4974 */
  lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_88);
  local_40 = "application/sdp";
  local_38 = 0xf;
                    /* try { // try from 00de47b8 to 00de47bf has its CatchHandler @ 00de496c */
  uVar3 = FUN_0121b4a8(&local_40);
  local_38 = 4;
  local_40 = "type";
                    /* try { // try from 00de47dc to 00de47e3 has its CatchHandler @ 00de493c */
  lVar2 = FUN_008ad5b4(lVar2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 00de4848 to 00de4853 has its CatchHandler @ 00de4934 */
  FUN_01211ea4(&local_40,param_2);
  local_90 = 4;
  local_98 = &DAT_0029a3d5;
                    /* try { // try from 00de4870 to 00de4883 has its CatchHandler @ 00de4984 */
  lVar2 = FUN_0081a9b4((long)local_48 + 0x10,&local_98);
  uVar3 = FUN_0121b69c(&local_40);
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  FUN_0121c4d4(&local_40);
  local_a0 = local_48;
  local_48 = (void *)0x0;
                    /* try { // try from 00de48d0 to 00de48d7 has its CatchHandler @ 00de4924 */
  FUN_00e34b38(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb8),&local_a0);
  pvVar5 = local_a0;
  if (local_a0 != (void *)0x0) {
    FUN_0122c6f4(local_a0);
    operator_delete(pvVar5);
  }
  pvVar5 = local_48;
  local_a0 = (void *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar5);
  }
  return;
}

