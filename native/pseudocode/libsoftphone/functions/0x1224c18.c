// rea decompile_all
// name: FUN_01224c18
// address: 0x1224c18
// body: available
// range: 0x1224c18-0x1224dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01224c18(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long local_50;
  int local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  if (*(int *)(param_1 + 8) == 0) {
    local_40 = *param_2;
    local_38 = *(undefined4 *)(param_2 + 1);
    FUN_0121cc9c(param_1,&local_40);
    if (*(int *)(param_1 + 0x38) == 0) {
      local_40 = param_2[2];
      local_38 = *(undefined4 *)(param_2 + 3);
      FUN_0121cc9c(param_1 + 0x10,&local_40);
      local_40 = param_2[4];
      local_38 = *(undefined4 *)(param_2 + 5);
      FUN_0121cc9c(param_1 + 0x20,&local_40);
      local_40 = param_2[6];
      local_38 = *(undefined4 *)(param_2 + 7);
      FUN_0121cc9c(param_1 + 0x30,&local_40);
      local_40 = param_2[8];
      local_38 = *(undefined4 *)(param_2 + 9);
      FUN_0121cc9c(param_1 + 0x40,&local_40);
      puVar2 = (undefined8 *)(param_1 + 0x50);
      if (*(int *)(param_1 + 0x58) == 0) {
        local_40 = param_2[10];
        local_38 = *(undefined4 *)(param_2 + 0xb);
        FUN_0121cc9c(puVar2,&local_40);
        if (*(int *)(param_1 + 0x68) == 0) {
          local_40 = param_2[0xc];
          local_38 = *(undefined4 *)(param_2 + 0xd);
          FUN_0121cc9c(param_1 + 0x60,&local_40);
        }
      }
      else {
        pcVar1 = "";
        if ((char *)*puVar2 != (char *)0x0) {
          pcVar1 = (char *)*puVar2;
        }
        if (*pcVar1 != '/') {
          iVar3 = *(int *)(param_2 + 0xb);
          if ((*(int *)(param_2 + 7) == 0) || (iVar3 != 0)) {
            local_50 = param_2[10];
            lVar4 = 0;
            do {
              if ((long)iVar3 + -1 + lVar4 == -1) {
                return param_1;
              }
              pcVar1 = (char *)(local_50 + (long)iVar3 + -1 + lVar4);
              lVar4 = lVar4 + -1;
            } while (*pcVar1 != '/');
            if ((int)lVar4 != 0) {
              local_48 = iVar3 + (int)lVar4 + 1;
              FUN_0121da74(puVar2,0,&local_50);
            }
          }
          else {
            FUN_0121dcc0(puVar2,0,0x2f,1);
          }
        }
      }
    }
  }
  return param_1;
}

