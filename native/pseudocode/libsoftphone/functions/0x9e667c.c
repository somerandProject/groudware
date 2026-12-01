// rea decompile_all
// name: FUN_009e667c
// address: 0x9e667c
// body: available
// range: 0x9e667c-0x9e684f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e667c(long *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *__s;
  void *local_60;
  int local_58;
  char *local_50;
  int local_48;
  
  iVar1 = (int)param_1[1];
  if (iVar1 < 0x1c) {
    if (iVar1 == 0x1b) {
      uVar4 = 0x1b;
    }
    else {
      if (*(int *)((long)param_1 + 0xc) < 0x1b) {
        pvVar3 = operator_new__(0x1b);
        local_50 = (char *)*param_1;
        local_60 = pvVar3;
        local_58 = iVar1;
        local_48 = iVar1;
        FUN_0070e430(&local_60,&local_50);
        iVar2 = *(int *)((long)param_1 + 0xc);
        *(int *)(param_1 + 1) = iVar1;
        *(undefined4 *)((long)param_1 + 0xc) = 0x1b;
        __s = (void *)*param_1;
        *param_1 = (long)pvVar3;
        if (iVar2 != 0) {
          memset(__s,0,(long)iVar2);
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
      }
      iVar1 = (int)param_1[1];
      uVar4 = 0x1b;
      *(undefined4 *)(param_1 + 1) = 0x1b;
      if (iVar1 != 0x1b) {
        memset((void *)(*param_1 + (long)iVar1),0,(long)(0x1b - iVar1));
        uVar4 = (undefined4)param_1[1];
      }
    }
  }
  else {
    uVar4 = 0x1b;
    *(undefined4 *)(param_1 + 1) = 0x1b;
  }
  local_60 = (void *)*param_1;
  local_50 = "OggS";
  local_48 = 4;
  local_58 = uVar4;
  FUN_0070e68c(&local_60,&local_50);
  *(undefined1 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 5) = 0;
  local_50 = (char *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a808(&local_50,6,0,8);
  local_50 = (char *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a6d8(&local_50,0xe,0,4);
  local_50 = (char *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a6d8(&local_50,0x12,param_2,4);
  local_50 = (char *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a6d8(&local_50,0x16,0,4);
  *(undefined1 *)(*param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}

