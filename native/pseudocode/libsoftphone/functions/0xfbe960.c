// rea decompile_all
// name: FUN_00fbe960
// address: 0xfbe960
// body: available
// range: 0xfbe960-0xfbeac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00fbe960(long param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return "out of memory";
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  if (((iVar1 != -0x5fd65969) && (iVar1 != -0xfc486fa)) && (iVar1 != 0x4b771290)) {
    FUN_00fb2bac(0x15,"API call with %s database connection pointer","invalid");
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1fc36,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return "library routine called out of sequence";
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (*(char *)(param_1 + 0x51) != '\0') {
    pcVar5 = "out of memory";
    goto LAB_00fbe9cc;
  }
  lVar2 = *(long *)(param_1 + 0x140);
  if (lVar2 != 0) {
    if ((((*(ushort *)(lVar2 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar2 + 10) == '\x01')) {
      pcVar5 = *(char **)(lVar2 + 0x10);
    }
    else {
      if ((*(ushort *)(lVar2 + 8) & 1) != 0) goto LAB_00fbea80;
      pcVar5 = (char *)FUN_00fdc388(lVar2,1);
    }
    if (pcVar5 != (char *)0x0) goto LAB_00fbe9cc;
  }
LAB_00fbea80:
  if (*(uint *)(param_1 + 0x44) == 0x204) {
    pcVar5 = "abort due to ROLLBACK";
  }
  else {
    uVar4 = (ulong)*(uint *)(param_1 + 0x44) & 0xff;
    pcVar5 = "unknown error";
    uVar3 = (uint)uVar4;
    if ((uVar3 < 0x1b) && (uVar3 != 2)) {
      pcVar5 = (&PTR_s_not_an_error_013f18f0)[uVar4];
    }
  }
LAB_00fbe9cc:
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return pcVar5;
}

