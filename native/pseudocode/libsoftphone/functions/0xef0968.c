// rea decompile_all
// name: opus_encoder_init
// address: 0xef0968
// body: available
// range: 0xef0968-0xef0beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 opus_encoder_init(int *param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  uint local_38;
  uint local_34;
  
  if (param_2 < 16000) {
    if ((param_2 != 8000) && (param_2 != 12000)) {
      return 0xffffffff;
    }
  }
  else if (((param_2 != 16000) && (param_2 != 48000)) && (param_2 != 24000)) {
    return 0xffffffff;
  }
  if (param_3 - 1U < 2) {
    if (3 < param_4 - 0x800U) {
      return 0xffffffff;
    }
    if (param_4 - 0x800U == 2) {
      return 0xffffffff;
    }
    iVar2 = FUN_00efdde0(&local_34);
    if (iVar2 == 0) {
      local_34 = local_34 + 7 & 0xfffffff8;
      iVar2 = FUN_00ef63fc(param_3);
      __n = (size_t)(int)(iVar2 + local_34 + 0x46e0);
    }
    else {
      __n = 0;
    }
    memset(param_1,0,__n);
    iVar2 = FUN_00efdde0(&local_38);
    if (iVar2 == 0) {
      local_38 = local_38 + 7 & 0xfffffff8;
      iVar2 = local_38 + 0x46e0;
      param_1[0x1c] = param_3;
      param_1[0xddb] = param_3;
      param_1[0x24] = param_2;
      param_1[0x2d] = 0;
      *param_1 = iVar2;
      param_1[1] = 0x46e0;
      iVar3 = FUN_00efddf0(param_1 + 0x11b8,0,param_1 + 2);
      if (iVar3 == 0) {
        lVar1 = (long)param_1 + (long)iVar2;
        param_1[2] = param_3;
        param_1[3] = param_3;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[4] = param_1[0x24];
        param_1[7] = 16000;
        param_1[8] = 0x14;
        param_1[5] = 16000;
        param_1[6] = 8000;
        param_1[0xb] = 9;
        param_1[0xc] = 0;
        param_1[9] = 25000;
        param_1[10] = 0;
        param_1[0x13] = 0;
        iVar2 = FUN_00ef6434(lVar1,param_2,param_3,param_1[0x2d]);
        if (iVar2 == 0) {
          FUN_00efd578(lVar1,0x2720,0);
          FUN_00efd578(lVar1,0xfaa,param_1[0xb]);
          param_1[0x25] = 1;
          param_1[0x26] = 1;
          param_1[0x22] = -1000;
          param_1[0x23] = -1;
          param_1[0x20] = -1000;
          param_1[0x21] = 0x451;
          param_1[0x1e] = -1000;
          param_1[0x1f] = -1000;
          param_1[0x27] = 5000;
          param_1[0x28] = param_3 * param_2 + 3000;
          param_1[0x2b] = param_1[0x24] / 100;
          param_1[0x1d] = param_1[0x24] / 0xfa;
          param_1[0x1b] = param_4;
          param_1[0x29] = -1000;
          param_1[0x2a] = 0x18;
          *(undefined2 *)(param_1 + 0xddc) = 0x4000;
          param_1[0xdde] = 0x3f800000;
          iVar2 = FUN_00eedbe8(0x3c);
          param_1[0xddd] = iVar2 << 8;
          param_1[0xdea] = 1;
          param_1[0xde3] = 0x3e9;
          param_1[0xde7] = 0x451;
          FUN_00f133e4(param_1 + 0x2f,param_1[0x24]);
          param_1[0x30] = param_1[0x1b];
          return 0;
        }
      }
      return 0xfffffffd;
    }
  }
  return 0xffffffff;
}

