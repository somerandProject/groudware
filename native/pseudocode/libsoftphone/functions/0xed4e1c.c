// rea decompile_all
// name: opus_decoder_init
// address: 0xed4e1c
// body: available
// range: 0xed4e1c-0xed4fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 opus_decoder_init(int *param_1,uint param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  uint local_28;
  uint local_24;
  
  if ((int)param_2 < 16000) {
    if ((param_2 == 8000) || (param_2 == 12000)) goto LAB_00ed4e90;
  }
  else if ((param_2 == 16000) || ((param_2 == 48000 || (param_2 == 24000)))) {
LAB_00ed4e90:
    if (1 < param_3 - 1U) {
      return 0xffffffff;
    }
    iVar2 = FUN_00ee759c(&local_24);
    if (iVar2 == 0) {
      local_24 = local_24 + 7 & 0xfffffff8;
      iVar2 = FUN_00ed6b80(param_3);
      __n = (size_t)(int)(iVar2 + local_24 + 0x58);
    }
    else {
      __n = 0;
    }
    memset(param_1,0,__n);
    iVar2 = FUN_00ee759c(&local_28);
    if (iVar2 != 0) {
      return 0xfffffffd;
    }
    local_28 = local_28 + 7 & 0xfffffff8;
    iVar2 = local_28 + 0x58;
    param_1[0xc] = param_3;
    param_1[2] = param_3;
    param_1[3] = param_2;
    param_1[6] = param_2;
    *param_1 = iVar2;
    param_1[1] = 0x58;
    param_1[4] = param_3;
    iVar3 = FUN_00ee75ac(param_1 + 0x16);
    if (iVar3 != 0) {
      return 0xfffffffd;
    }
    lVar1 = (long)param_1 + (long)iVar2;
    iVar2 = FUN_00ed6bb8(lVar1,param_2,param_3);
    if (iVar2 == 0) {
      FUN_00eda8fc(lVar1,0x2720,0);
      param_1[0xf] = 0;
      param_1[0x10] = (param_2 & 0xffff) / 400;
      param_1[0xb] = 0;
      return 0;
    }
    return 0xfffffffd;
  }
  return 0xffffffff;
}

