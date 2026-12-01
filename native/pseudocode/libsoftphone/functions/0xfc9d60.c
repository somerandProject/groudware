// rea decompile_all
// name: FUN_00fc9d60
// address: 0xfc9d60
// body: available
// range: 0xfc9d60-0xfc9ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc9d60(undefined8 param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char acStack_254 [516];
  
  FUN_00fb2b08(0x200,acStack_254,&DAT_0027c3ec,param_1);
  uVar2 = __strlen_chk(acStack_254,0x201);
  if ((int)uVar2 < 2) {
    if (uVar2 != 1) goto LAB_00fc9e70;
  }
  else {
    do {
      if (acStack_254[uVar2] == '/') goto LAB_00fc9ddc;
      bVar1 = 2 < (int)uVar2;
      uVar2 = uVar2 - 1;
    } while (bVar1);
  }
  uVar2 = 1;
LAB_00fc9ddc:
  acStack_254[uVar2] = '\0';
  do {
    while (uVar2 = (*(code *)PTR_open_0141c038)(acStack_254,0x80000,0x1a4), (int)uVar2 < 0) {
      piVar4 = (int *)__errno();
      if (*piVar4 != 4) goto LAB_00fc9e74;
    }
    if (2 < uVar2) {
      *param_2 = uVar2;
      return 0;
    }
    (*(code *)PTR_close_0141c050)(uVar2);
    FUN_00fb2bac(0x1c,"attempt to open \"%s\" as file descriptor %d",acStack_254,uVar2);
    iVar3 = (*(code *)PTR_open_0141c038)("/dev/null",0,0);
  } while (-1 < iVar3);
LAB_00fc9e70:
  uVar2 = 0xffffffff;
LAB_00fc9e74:
  *param_2 = uVar2;
  FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0x714a,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  puVar5 = (undefined4 *)__errno();
  FUN_00fb2bac(0xe,"os_unix.c:%d: (%d) %s(%s) - %s",0x714a,*puVar5,&DAT_002b7c17,acStack_254,
               &DAT_002bc31a);
  return 0xe;
}

