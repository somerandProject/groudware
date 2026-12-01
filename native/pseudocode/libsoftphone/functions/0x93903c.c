// rea decompile_all
// name: FUN_0093903c
// address: 0x93903c
// body: available
// range: 0x93903c-0x939233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0093903c(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = 0;
  plVar1 = (long *)&DAT_002bc31a;
  if ((long *)*param_1 != (long *)0x0) {
    plVar1 = (long *)*param_1;
  }
  switch(*(undefined4 *)(param_1 + 1)) {
  case 9:
    iVar2 = 5;
    if (*plVar1 != 0x53494c4b43414c42 || (char)plVar1[1] != 'T') {
      iVar2 = 0;
    }
  default:
    return iVar2;
  case 0x11:
    if ((*plVar1 == 0x44524f5753534150 && plVar1[1] == 0x455249555145525f) && (char)plVar1[2] == 'D'
       ) {
      return 1;
    }
    break;
  case 0x16:
    return (uint)((*plVar1 == 0x5f474e495445454d && plVar1[1] == 0x5f4e4f4953534553) &&
                 *(long *)((long)plVar1 + 0xe) == 0x44454b434f4c5f4e) << 2;
  case 0x17:
    if ((*plVar1 == 0x4e5f524f5f444943 && plVar1[1] == 0x4d5f4b524f575445) &&
        *(long *)((long)plVar1 + 0xf) == 0x484354414d53494d) {
      return 3;
    }
    break;
  case 0x1b:
    if ((*plVar1 == 0x4f54415245444f4d && plVar1[1] == 0x4e45534552505f52) &&
        (plVar1[2] == 0x49555145525f4543 && *(long *)((long)plVar1 + 0x13) == 0x4445524955514552)) {
      return 2;
    }
  }
  return 0;
}

