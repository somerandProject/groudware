// rea decompile_all
// name: FUN_01250fc0
// address: 0x1250fc0
// body: available
// range: 0x1250fc0-0x1251117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01250fc0(long param_1,float *param_2,float *param_3,uint param_4,float *param_5,int param_6
                 )

{
  ulong uVar1;
  float *pfVar2;
  float *local_5c0;
  undefined4 local_5b8;
  float local_5b0 [340];
  float *local_60;
  undefined4 local_58;
  
  local_5c0 = local_5b0;
  local_5b8 = 0x10;
  local_58 = 0x10;
  local_60 = param_5;
  FUN_01078fa4(&local_5c0,&local_60);
  if (0 < (int)param_4) {
    uVar1 = (ulong)param_4;
    pfVar2 = local_5b0 + 8;
    do {
      uVar1 = uVar1 - 1;
      local_5b0[0xf] =
           (((((((((((((((*param_2 - local_5b0[0xf] * *(float *)(param_1 + 4)) -
                        pfVar2[6] * *(float *)(param_1 + 8)) - pfVar2[5] * *(float *)(param_1 + 0xc)
                       ) - pfVar2[4] * *(float *)(param_1 + 0x10)) -
                     pfVar2[3] * *(float *)(param_1 + 0x14)) -
                    pfVar2[2] * *(float *)(param_1 + 0x18)) - pfVar2[1] * *(float *)(param_1 + 0x1c)
                   ) - *pfVar2 * *(float *)(param_1 + 0x20)) -
                 pfVar2[-1] * *(float *)(param_1 + 0x24)) - pfVar2[-2] * *(float *)(param_1 + 0x28))
               - pfVar2[-3] * *(float *)(param_1 + 0x2c)) - pfVar2[-4] * *(float *)(param_1 + 0x30))
             - pfVar2[-5] * *(float *)(param_1 + 0x34)) - pfVar2[-6] * *(float *)(param_1 + 0x38)) -
           pfVar2[-7] * *(float *)(param_1 + 0x3c)) - pfVar2[-8] * *(float *)(param_1 + 0x40);
      pfVar2[8] = local_5b0[0xf];
      *param_3 = local_5b0[0xf];
      pfVar2 = pfVar2 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
  }
  if (param_6 != 0) {
    local_60 = local_5b0 + (long)(int)(param_4 - 0x10) + 0x10;
    local_5b8 = 0x10;
    local_58 = 0x10;
    local_5c0 = param_5;
    FUN_01078fa4(&local_5c0,&local_60);
  }
  return;
}

