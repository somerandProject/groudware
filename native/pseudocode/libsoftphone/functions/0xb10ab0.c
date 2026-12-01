// rea decompile_all
// name: FUN_00b10ab0
// address: 0xb10ab0
// body: available
// range: 0xb10ab0-0xb10c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b10ab0(long param_1,undefined8 param_2)

{
  char *__s1;
  undefined4 *__s2;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_60 = "SipisAgent::updateAccount\n";
  local_58 = 0x1a;
  FUN_00c30fe4(&local_60);
  FUN_009f4ea0(&local_50,param_2);
                    /* try { // try from 00b10afc to 00b10b07 has its CatchHandler @ 00b10c1c */
  FUN_009f4ea0(&local_68,param_1 + 0xb8);
  iVar2 = *(int *)(local_50 + -4);
  iVar3 = local_68[-1];
  __s1 = "";
  if (local_50 != (char *)0x0) {
    __s1 = local_50;
  }
  __s2 = &DAT_002bc31a;
  if (local_68 != (undefined4 *)0x0) {
    __s2 = local_68;
  }
  if (iVar2 == iVar3) {
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = memcmp(__s1,__s2,(long)iVar2);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  if (iVar3 != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,local_68 + -2);
    if (iVar3 == 1) {
      operator_delete__(local_68 + -2);
    }
  }
  if (*(int *)(local_50 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,local_50 + -8);
    if (iVar3 == 1) {
      operator_delete__(local_50 + -8);
    }
  }
  if (bVar1 != false) {
    FUN_00a204f0(param_1 + 0xb8,param_2);
    local_48 = 0x22;
    local_50 = "SipisAgent::cancelPendingRequests\n";
    FUN_00c30fe4(&local_50);
    FUN_00b10d44(param_1,1);
    FUN_00b10e94(param_1,1);
    FUN_00b10fe4(param_1,1);
  }
  return bVar1;
}

