// rea decompile_all
// name: opus_decode
// address: 0xed6428
// body: available
// range: 0xed6428-0xed65e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int opus_decode(long param_1,byte *param_2,int param_3,long param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  undefined4 auStack_80 [4];
  
  if (param_5 < 1) {
    iVar2 = -1;
  }
  else {
    if (((param_2 != (byte *)0x0) && (0 < param_3)) && (param_6 == 0)) {
      iVar2 = *(int *)(param_1 + 0xc);
      if ((*param_2 & 3) == 0) {
        uVar5 = 1;
      }
      else if ((*param_2 & 3) == 3) {
        if (param_3 < 2) {
          return -4;
        }
        uVar5 = param_2[1] & 0x3f;
      }
      else {
        uVar5 = 2;
      }
      iVar1 = opus_packet_get_samples_per_frame(param_2,iVar2);
      iVar1 = iVar1 * uVar5;
      if (iVar1 < 1) {
        return -4;
      }
      if (iVar2 * 3 < iVar1 * 0x19) {
        return -4;
      }
      if (iVar1 <= param_5) {
        param_5 = iVar1;
      }
    }
    lVar4 = -((ulong)(uint)(*(int *)(param_1 + 8) * param_5) * 4 + 0xf & 0x7fffffff0);
    lVar6 = (long)auStack_80 + lVar4 + 0x10;
    *(undefined4 *)((long)auStack_80 + lVar4) = 1;
    iVar2 = FUN_00ed50f0(param_1,param_2,param_3,lVar6,param_5,param_6,0,0);
    if ((0 < iVar2) && (0 < *(int *)(param_1 + 8) * iVar2)) {
      lVar4 = 0;
      do {
        fVar7 = *(float *)(lVar6 + lVar4 * 4) * 32768.0;
        if (fVar7 <= -32768.0) {
          fVar7 = -32768.0;
        }
        fVar7 = (float)NEON_fminnm(fVar7,0x46fffe00);
        lVar3 = lrintf(fVar7);
        *(short *)(param_4 + lVar4 * 2) = (short)lVar3;
        lVar4 = lVar4 + 1;
      } while (lVar4 < (long)*(int *)(param_1 + 8) * (long)iVar2);
    }
  }
  return iVar2;
}

