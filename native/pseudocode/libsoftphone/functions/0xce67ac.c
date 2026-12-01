// rea decompile_all
// name: FUN_00ce67ac
// address: 0xce67ac
// body: available
// range: 0xce67ac-0xce694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce6924) */
/* WARNING: Removing unreachable block (ram,0x00ce693c) */

long FUN_00ce67ac(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  long local_38;
  
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_2;
  }
  local_78 = 3;
  local_88 = *(undefined4 *)(param_2 + 1);
  local_70 = "ocp:entry";
  local_80 = &DAT_002b1f3e;
  local_68 = 9;
  lVar2 = FUN_0122baa0(param_1 + 0x10,&local_70,&local_80,&local_90);
  if (lVar2 == 0) {
    local_60 = "ocp:entry";
    local_58 = 9;
    local_38 = FUN_0121b4a8(&local_60);
                    /* try { // try from 00ce6868 to 00ce6873 has its CatchHandler @ 00ce6960 */
    lVar2 = FUN_0122afdc(param_1 + 0x10,&local_38);
    if (*(int *)(local_38 + -4) != 0) {
      pvVar6 = (void *)(local_38 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    local_58 = *(undefined4 *)(param_2 + 1);
    local_60 = "";
    if ((char *)*param_2 != (char *)0x0) {
      local_60 = (char *)*param_2;
    }
    uVar3 = FUN_0121b4a8(&local_60);
    local_60 = "anc";
    local_58 = 3;
                    /* try { // try from 00ce68d8 to 00ce68e3 has its CatchHandler @ 00ce694c */
    lVar4 = FUN_008ad5b4(lVar2 + 0x20,&local_60);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar3;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar6 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  return lVar2;
}

