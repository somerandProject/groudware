// rea decompile_all
// name: FUN_00f99840
// address: 0xf99840
// body: available
// range: 0xf99840-0xf999db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f99840(long param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  double dVar3;
  double local_60;
  int local_58;
  double local_50;
  int local_48;
  double local_40;
  int local_38;
  
  if (param_3[4] == param_3[5]) {
    if (*param_3 == 6) {
      local_38 = 0x13;
    }
    else {
      if (*param_3 != 5) {
        return 0;
      }
      local_38 = 3;
    }
    local_40 = *(double *)(param_3 + 2);
    if (param_4[4] == param_4[5]) {
      if (*param_4 == 6) {
        local_48 = 0x13;
      }
      else {
        if (*param_4 != 5) {
          return 0;
        }
        local_48 = 3;
      }
      local_50 = *(double *)(param_4 + 2);
      if (param_2 < 0xe) {
        uVar1 = 1 << (ulong)(param_2 & 0x1f);
        if ((uVar1 & 0x2f80) == 0) {
          if ((uVar1 & 0x68) != 0) {
            dVar3 = (double)(long)local_50;
            if (local_48 != 0x13) {
              dVar3 = local_50;
            }
            if (dVar3 == 0.0) {
              return 0;
            }
          }
        }
        else {
          dVar3 = local_40;
          if ((local_38 != 0x13) &&
             (uVar2 = FUN_00fa38d8(&local_40,&local_60,0), dVar3 = local_60, (int)uVar2 == 0)) {
            return uVar2;
          }
          local_60 = dVar3;
          if ((local_48 != 0x13) && (uVar2 = FUN_00fa38d8(&local_50,&local_60,0), (int)uVar2 == 0))
          {
            return uVar2;
          }
        }
      }
      FUN_00f93904(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x38),param_2,&local_40,&local_50,
                   &local_60);
      if (local_58 == 0x13) {
        *param_3 = 6;
        *(double *)(param_3 + 2) = local_60;
      }
      else {
        if (local_60 == 0.0) {
          return 0;
        }
        if (NAN(local_60)) {
          return 0;
        }
        *(double *)(param_3 + 2) = local_60;
        *param_3 = 5;
      }
      return 1;
    }
  }
  return 0;
}

