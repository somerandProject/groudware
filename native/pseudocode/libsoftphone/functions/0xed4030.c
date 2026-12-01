// rea decompile_all
// name: FUN_00ed4030
// address: 0xed4030
// body: available
// range: 0xed4030-0xed41ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ed40d0) */
/* WARNING: Removing unreachable block (ram,0x00ed40e8) */

void FUN_00ed4030(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 local_38;
  
  local_40 = "PLAIN";
  local_38 = 5;
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "mechanism";
  local_38 = 9;
                    /* try { // try from 00ed4084 to 00ed408f has its CatchHandler @ 00ed4214 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 00ed4104 to 00ed416f has its CatchHandler @ 00ed4248 */
  uVar2 = FUN_0121d138(&local_60,0,1);
  puVar6 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x10);
  local_68 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x18);
  local_70 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_70 = puVar6;
  }
  uVar2 = FUN_0121d03c(uVar2,&local_70);
  uVar2 = FUN_0121d138(uVar2,0,1);
  puVar6 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x40);
  local_78 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x48);
  local_80 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_80 = puVar6;
  }
  puVar4 = (undefined8 *)FUN_0121d03c(uVar2,&local_80);
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_38 = *(undefined4 *)(puVar4 + 1);
  local_40 = "";
  if ((char *)*puVar4 != (char *)0x0) {
    local_40 = (char *)*puVar4;
  }
  uStack_48 = 0;
                    /* try { // try from 00ed4194 to 00ed41a3 has its CatchHandler @ 00ed4204 */
  FUN_0104d2f0(&local_50,&local_40,0);
                    /* try { // try from 00ed41a4 to 00ed41ab has its CatchHandler @ 00ed4200 */
  uVar2 = FUN_0121b69c(&local_50);
  lVar3 = *(long *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar7 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  return;
}

