// rea decompile_all
// name: FUN_009c5928
// address: 0x9c5928
// body: available
// range: 0x9c5928-0x9c5aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c5928(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  char *local_20;
  undefined4 local_18;
  
  iVar2 = *(int *)(param_3 + 1);
  plVar1 = (long *)&DAT_002bc31a;
  if ((long *)*param_3 != (long *)0x0) {
    plVar1 = (long *)*param_3;
  }
  if (iVar2 == 0xf) {
    if (*plVar1 == 0x7373656e69737562 && *(long *)((long)plVar1 + 7) == 0x7373657264644173) {
      local_18 = 8;
      local_20 = "business";
      goto LAB_009c5a90;
    }
  }
  else if (iVar2 == 0xc) {
    if (*plVar1 == 0x646441726568746f && (int)plVar1[1] == 0x73736572) {
      local_18 = 5;
      local_20 = "other";
      goto LAB_009c5a90;
    }
  }
  else if (iVar2 == 0xb) {
    if (*plVar1 == 0x72646441656d6f68 && *(long *)((long)plVar1 + 3) == 0x7373657264644165) {
      local_18 = 4;
      local_20 = "home";
      goto LAB_009c5a90;
    }
    if (!(*plVar1 != 0x6850656c69626f6d || *(long *)((long)plVar1 + 3) != 0x656e6f6850656c69)) {
      local_18 = 6;
      local_20 = "mobile";
      goto LAB_009c5a90;
    }
  }
  local_20 = "";
  local_18 = 0;
LAB_009c5a90:
  FUN_0121c414(param_1,&local_20);
  return;
}

