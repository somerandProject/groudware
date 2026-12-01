// rea decompile_all
// name: FUN_00f8a110
// address: 0xf8a110
// body: available
// range: 0xf8a110-0xf8a37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00f8a110(undefined8 param_1,char *param_2,undefined8 param_3)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  int local_460 [2];
  FILE *local_458;
  undefined1 auStack_450 [1024];
  int local_44;
  
  iVar1 = FUN_00f85994();
  iVar1 = iVar1 + 1;
  if (param_2 == (char *)0x0) {
    FUN_00f86d74(param_1,"=stdin");
    local_458 = (FILE *)&__sF;
  }
  else {
    FUN_00f86e40(param_1,&DAT_00297773,param_2);
    local_458 = fopen(param_2,"r");
    if (local_458 == (FILE *)0x0) {
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      lVar6 = FUN_00f86764(param_1,iVar1,0);
      lVar6 = lVar6 + 1;
      pcVar8 = "open";
      goto LAB_00f8a334;
    }
  }
  iVar2 = FUN_00f8a380(local_460,&local_44);
  if (iVar2 != 0) {
    lVar6 = (long)local_460[0];
    local_460[0] = local_460[0] + 1;
    auStack_450[lVar6] = 10;
  }
  if ((param_2 != (char *)0x0) && (local_44 == 0x1b)) {
    local_458 = freopen(param_2,"rb",local_458);
    if (local_458 == (FILE *)0x0) {
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      lVar6 = FUN_00f86764(param_1,iVar1,0);
      lVar6 = lVar6 + 1;
      pcVar8 = "reopen";
      goto LAB_00f8a334;
    }
    FUN_00f8a380(local_460,&local_44);
  }
  if (local_44 != -1) {
    lVar6 = (long)local_460[0];
    local_460[0] = local_460[0] + 1;
    auStack_450[lVar6] = (char)local_44;
  }
  uVar7 = FUN_00f86764(param_1,0xffffffff,0);
  uVar3 = FUN_00f884d0(param_1,FUN_00f8a480,local_460,uVar7,param_3);
  __stream = local_458;
  iVar2 = ferror(local_458);
  if (param_2 != (char *)0x0) {
    fclose(__stream);
  }
  if (iVar2 == 0) {
    FUN_00f85a54(param_1,iVar1,0xffffffff);
    FUN_00f859b0(param_1,0xfffffffe);
    return uVar3;
  }
  FUN_00f859b0(param_1,iVar1);
  piVar4 = (int *)__errno();
  pcVar5 = strerror(*piVar4);
  lVar6 = FUN_00f86764(param_1,iVar1,0);
  lVar6 = lVar6 + 1;
  pcVar8 = "read";
LAB_00f8a334:
  FUN_00f86e40(param_1,"cannot %s %s: %s",pcVar8,lVar6,pcVar5);
  FUN_00f85a54(param_1,iVar1,0xffffffff);
  FUN_00f859b0(param_1,0xfffffffe);
  return 7;
}

