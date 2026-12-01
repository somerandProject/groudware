// rea decompile_all
// name: FUN_011f68c0
// address: 0x11f68c0
// body: available
// range: 0x11f68c0-0x11f6c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011f68c0(undefined4 *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_58 [2];
  long local_50;
  undefined4 local_48;
  
  local_58[0] = 0xa0000000;
  FUN_0104ab10(local_58);
  iVar1 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_2,iVar1,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_2 + (long)iVar1) = 0;
  }
  local_50 = *param_2;
  local_48 = (undefined4)param_2[1];
  FUN_0104a664(&local_50,iVar1,0,2);
  lVar2 = param_2[1];
  FUN_011e5254(param_2,2,*param_1);
  FUN_0104ad5c(param_2,(int)lVar2);
  local_50 = *(long *)(param_1 + 4);
  local_48 = param_1[2];
  FUN_011e5314(param_2,2,&local_50);
  FUN_011fad7c(param_2,0x20000010,param_1 + 6);
  FUN_01201b24(param_2,0x20000010,param_1 + 0xe);
  FUN_01201ce0(param_2,0x20000010,param_1 + 0x12);
  FUN_01201b24(param_2,0x20000010,param_1 + 0x1a);
  FUN_01201df0(param_2,0x20000010,param_1 + 0x1e);
  if (param_1[0x2e] != 0) {
    local_58[0] = 0xa0000001;
    FUN_0104ab10(local_58,param_2);
    iVar1 = (int)param_2[1];
    if (*(int *)((long)param_2 + 0xc) - iVar1 < 2) {
      FUN_009e6924(param_2,iVar1,0,0,2);
    }
    else {
      *(int *)(param_2 + 1) = iVar1 + 2;
      *(undefined2 *)(*param_2 + (long)iVar1) = 0;
    }
    local_50 = *param_2;
    local_48 = (undefined4)param_2[1];
    FUN_0104a664(&local_50,iVar1,0,2);
    lVar2 = param_2[1];
    FUN_0104b54c(param_1 + 0x2c,param_2);
    FUN_0104ad5c(param_2,(int)lVar2);
  }
  if (param_1[0x34] != 0) {
    local_58[0] = 0xa0000002;
    FUN_0104ab10(local_58,param_2);
    iVar1 = (int)param_2[1];
    if (*(int *)((long)param_2 + 0xc) - iVar1 < 2) {
      FUN_009e6924(param_2,iVar1,0,0,2);
    }
    else {
      *(int *)(param_2 + 1) = iVar1 + 2;
      *(undefined2 *)(*param_2 + (long)iVar1) = 0;
    }
    local_50 = *param_2;
    local_48 = (undefined4)param_2[1];
    FUN_0104a664(&local_50,iVar1,0,2);
    lVar2 = param_2[1];
    FUN_0104b54c(param_1 + 0x32,param_2);
    FUN_0104ad5c(param_2,(int)lVar2);
  }
  if ((((((param_1[0x80] != 0) || (*(char *)((long)param_1 + 0x10f) == '\0')) ||
        (*(char *)((long)param_1 + 0x12f) == '\0')) ||
       ((*(char *)((long)param_1 + 0x13b) == '\0' || (*(char *)((long)param_1 + 0x15b) == '\0'))))
      || ((*(char *)((long)param_1 + 0x17b) == '\0' ||
          ((*(char *)((long)param_1 + 0x18b) == '\0' || (*(char *)((long)param_1 + 0x1bb) == '\0')))
          ))) ||
     ((*(char *)((long)param_1 + 0x1cb) == '\0' ||
      ((*(char *)((long)param_1 + 0x1eb) == '\0' || (*(char *)((long)param_1 + 0x1f7) == '\0'))))))
  {
    local_58[0] = 0xa0000003;
    FUN_0104ab10(local_58,param_2);
    iVar1 = (int)param_2[1];
    if (*(int *)((long)param_2 + 0xc) - iVar1 < 2) {
      FUN_009e6924(param_2,iVar1,0,0,2);
    }
    else {
      *(int *)(param_2 + 1) = iVar1 + 2;
      *(undefined2 *)(*param_2 + (long)iVar1) = 0;
    }
    local_50 = *param_2;
    local_48 = (undefined4)param_2[1];
    FUN_0104a664(&local_50,iVar1,0,2);
    lVar2 = param_2[1];
    FUN_01201ed4(param_2,0x20000010,param_1 + 0x38);
    FUN_0104ad5c(param_2,(int)lVar2);
  }
  return param_2;
}

