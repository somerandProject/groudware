// rea decompile_all
// name: FUN_01080c40
// address: 0x1080c40
// body: available
// range: 0x1080c40-0x1080e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01080c40(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  char *local_40;
  int local_38;
  
  local_38 = (int)param_1[1];
  if (local_38 == 3) {
    uVar4 = FUN_0123350c(*(undefined1 *)*param_1);
    if ((((((uVar4 & 1) != 0) && (*(char *)(*param_1 + 1) == ':')) &&
         (*(char *)(*param_1 + 2) == '/')) &&
        ((*(int *)(param_2 + 1) == 3 &&
         (uVar4 = FUN_0123350c(*(undefined1 *)*param_2), (uVar4 & 1) != 0)))) &&
       ((puVar5 = (undefined1 *)*param_2, puVar5[1] == ':' &&
        ((puVar5[2] == '/' &&
         (uVar4 = FUN_01233524(*(undefined1 *)*param_1,*puVar5), (uVar4 & 1) != 0))))))
    goto LAB_01080d40;
LAB_01080d48:
    local_38 = (int)param_1[1];
LAB_01080d4c:
    if (((3 < local_38) && (local_40 = (char *)*param_1, *local_40 == '/')) &&
       ((local_40[1] == '/' && (local_40[local_38 - 1] == '/')))) {
      local_40 = local_40 + 2;
      local_38 = local_38 + -3;
      uVar4 = FUN_0123355c(&local_40);
      if ((((uVar4 & 1) != 0) && (local_38 = *(int *)(param_2 + 1), 3 < local_38)) &&
         ((local_40 = (char *)*param_2, *local_40 == '/' &&
          ((local_40[1] == '/' && (local_40[local_38 - 1] == '/')))))) {
        local_40 = local_40 + 2;
        local_38 = local_38 + -3;
        uVar4 = FUN_0123355c(&local_40);
        if ((uVar4 & 1) != 0) {
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)*param_1;
          }
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)*param_2;
          }
          local_48 = (int)param_1[1] + -3;
          local_50 = (long)puVar1 + 2;
          local_60 = (long)puVar2 + 2;
          local_58 = *(int *)(param_2 + 1) + -3;
          uVar3 = FUN_01233600(&local_50,&local_60);
          goto LAB_01080e58;
        }
      }
    }
  }
  else {
    if (local_38 == 1) {
      if (((*(char *)*param_1 != '/') || (*(int *)(param_2 + 1) != 1)) || (*(char *)*param_2 != '/')
         ) goto LAB_01080d48;
LAB_01080d40:
      uVar3 = 1;
      goto LAB_01080e58;
    }
    if (local_38 != 0) goto LAB_01080d4c;
    if (*(int *)(param_2 + 1) == 0) goto LAB_01080d40;
  }
  uVar3 = 0;
LAB_01080e58:
  return uVar3 & 1;
}

