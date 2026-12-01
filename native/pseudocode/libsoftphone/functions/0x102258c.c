// rea decompile_all
// name: FUN_0102258c
// address: 0x102258c
// body: available
// range: 0x102258c-0x1022693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1022640 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102258c(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  
  if (*(char *)((long)param_1 + 0x1f2) == '\x02') {
    plVar5 = (long *)param_1[2];
    pcVar7 = "";
    if (param_5 != 0) {
      pcVar7 = "USING TEMP B-TREE ";
    }
    if (param_2 - 0x74U < 3) {
      pcVar4 = (&PTR_s_UNION_ALL_013f1a08)[(int)(param_2 - 0x74U)];
    }
    else {
      pcVar4 = "UNION";
    }
    lVar3 = FUN_00fbcaf4(*param_1,"COMPOUND SUBQUERIES %d AND %d %s(%s)",param_3,param_4,pcVar7,
                         pcVar4);
    iVar2 = FUN_00ff4408(plVar5,0x9d,*(undefined4 *)(param_1 + 0x40),0,0);
    lVar1 = *plVar5;
    if ((plVar5[1] == 0) || (*(char *)(lVar1 + 0x51) != '\0')) {
      if (lVar3 != 0) {
        FUN_00faf0e0(lVar1,lVar3);
        return;
      }
    }
    else {
      if (iVar2 < 0) {
        iVar2 = *(int *)((long)plVar5 + 0x3c) + -1;
      }
      lVar6 = plVar5[1] + (long)iVar2 * 0x18;
      pcVar7 = (char *)(lVar6 + 1);
      plVar5 = (long *)(lVar6 + 0x10);
      FUN_00fd85b8(lVar1,(long)*pcVar7,*plVar5);
      *plVar5 = 0;
      if (lVar3 == 0) {
        *pcVar7 = '\0';
      }
      else {
        *plVar5 = lVar3;
        *pcVar7 = -1;
      }
    }
  }
  return;
}

