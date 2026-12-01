// rea decompile_all
// name: FUN_0121c940
// address: 0x121c940
// body: available
// range: 0x121c940-0x121ca7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0121c940(long *param_1,wchar_t param_2,int param_3)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  wchar_t *__s;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t wVar6;
  long local_70;
  int local_68;
  char *local_60;
  undefined4 local_58;
  wchar_t *local_50;
  int local_48;
  
  pwVar5 = (wchar_t *)((long)param_1 + 0xc);
  wVar6 = L'\0';
  if ((wchar_t *)*param_1 != pwVar5) {
    wVar6 = *pwVar5;
  }
  if (wVar6 < param_2) {
    wVar6 = L'\x1ffffffc';
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
    FUN_0107f7f8(L'\x1ffffffc' < param_2,&local_60,"/builds/master/acrobits/ali/src/ali_string.cpp",
                 0x2240000002e);
    local_50 = (wchar_t *)*param_1;
    iVar4 = 0;
    if (local_50 != pwVar5) {
      iVar4 = *(int *)((long)param_1 + 0xc);
    }
    iVar2 = iVar4;
    if (iVar4 < 0) {
      iVar2 = iVar4 + 1;
    }
    if (iVar4 <= 0x1ffffffc - (iVar2 >> 1)) {
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = iVar4 + 1;
      }
      wVar6 = iVar4 + (iVar2 >> 1);
    }
    if (wVar6 <= param_2) {
      wVar6 = param_2;
    }
    pvVar3 = operator_new__((long)(wVar6 * 4 + 0xc));
    lVar1 = (long)pvVar3 + 8;
    local_70 = lVar1;
    local_68 = param_3;
    local_48 = param_3;
    FUN_00b2582c(&local_70,&local_50);
    __s = (wchar_t *)*param_1;
    iVar4 = 1;
    if (__s != pwVar5) {
      iVar4 = *(int *)((long)param_1 + 0xc) + 1;
    }
    if (iVar4 != 0) {
                    /* try { // try from 0121ca3c to 0121ca43 has its CatchHandler @ 0121ca7c */
      wmemset(__s,L'\0',(long)iVar4);
      __s = (wchar_t *)*param_1;
    }
    if (__s != pwVar5) {
      operator_delete__(__s + -2);
    }
    *param_1 = lVar1;
    *(int *)(param_1 + 1) = param_3;
    *(wchar_t *)((long)param_1 + 0xc) = wVar6;
    *(undefined4 *)(lVar1 + (long)param_3 * 4) = 0;
  }
  return;
}

