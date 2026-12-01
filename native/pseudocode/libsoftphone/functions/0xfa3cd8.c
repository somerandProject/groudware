// rea decompile_all
// name: FUN_00fa3cd8
// address: 0xfa3cd8
// body: available
// range: 0xfa3cd8-0xfa3e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fa3cd8(undefined8 param_1,double *param_2,double *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  char *__s1;
  char *__s2;
  size_t sVar8;
  size_t sVar9;
  undefined1 auVar10 [16];
  
  uVar1 = *(uint *)(param_2 + 1) & 0xf;
  if (uVar1 == 4) {
    if (((ulong)param_3[1] & 0xf) == 4) {
      uVar2 = FUN_00fa3ea0(*param_2,*param_3);
      return uVar2 >> 0x1f & 1;
    }
  }
  else if ((uVar1 == 3) && (uVar1 = *(uint *)(param_3 + 1), (uVar1 & 0xf) == 3)) {
    if (*(uint *)(param_2 + 1) == 0x13) {
      dVar6 = *param_2;
      if (uVar1 == 0x13) {
        dVar7 = *param_3;
      }
      else {
        dVar7 = *param_3;
        if ((long)dVar6 + 0x20000000000000U < 0x40000000000001) {
          return (ulong)((double)(long)dVar6 < dVar7);
        }
        if (9.223372036854776e+18 <= dVar7) {
          return 1;
        }
        if (dVar7 <= -9.223372036854776e+18) {
          return 0;
        }
        dVar7 = (double)(long)dVar7;
      }
      return (ulong)((long)dVar6 < (long)dVar7);
    }
    dVar6 = *param_2;
    if (uVar1 == 3) {
      return (ulong)(dVar6 < *param_3);
    }
    if (NAN(dVar6)) {
      return 0;
    }
    dVar7 = *param_3;
    if ((long)dVar7 + 0x20000000000000U < 0x40000000000001) {
      return (ulong)((double)(long)dVar7 <= dVar6 ^ 1);
    }
    if (9.223372036854776e+18 <= dVar6) {
      return 0;
    }
    if (-9.223372036854776e+18 <= dVar6) {
      return (ulong)((long)dVar7 <= (long)dVar6 ^ 1);
    }
    return 1;
  }
  uVar2 = FUN_00fa2d8c(param_1,param_2,param_3,0x14);
  if (-1 < (int)uVar2) {
    return uVar2;
  }
  auVar10 = FUN_00f8dd98(param_1,param_2,param_3);
  lVar5 = auVar10._8_8_;
  lVar3 = auVar10._0_8_;
  __s1 = (char *)(lVar3 + 0x18);
  if (*(char *)(lVar3 + 8) == '\x04') {
    sVar8 = (size_t)*(byte *)(lVar3 + 0xb);
  }
  else {
    sVar8 = *(size_t *)(lVar3 + 0x10);
  }
  __s2 = (char *)(lVar5 + 0x18);
  if (*(char *)(lVar5 + 8) == '\x04') {
    sVar9 = (size_t)*(byte *)(lVar5 + 0xb);
  }
  else {
    sVar9 = *(size_t *)(lVar5 + 0x10);
  }
  while( true ) {
    uVar1 = strcoll(__s1,__s2);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    sVar4 = strlen(__s1);
    if (sVar4 == sVar9) break;
    if (sVar4 == sVar8) {
      return 0xffffffff;
    }
    lVar3 = sVar4 + 1;
    __s1 = __s1 + lVar3;
    sVar8 = sVar8 - lVar3;
    __s2 = __s2 + lVar3;
    sVar9 = sVar9 - lVar3;
  }
  return (ulong)(sVar4 != sVar8);
}

