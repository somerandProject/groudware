// rea decompile_all
// name: FUN_00f019fc
// address: 0xf019fc
// body: available
// range: 0xf019fc-0xf01d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f019fc(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 long param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int iVar5;
  int iVar4;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  undefined4 local_458 [4];
  undefined4 local_448 [4];
  uint local_438 [4];
  undefined2 local_428 [96];
  undefined2 local_368 [20];
  undefined2 local_340 [16];
  undefined2 local_320 [16];
  undefined4 local_300 [4];
  undefined2 local_2f0 [320];
  
  iVar2 = *(int *)(param_1 + 0x11e4);
  if (0 < iVar2) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x121c);
    uVar7 = 0;
    lVar8 = 0;
    do {
      if (0 < (int)uVar3) {
        lVar6 = 0;
        do {
          lVar1 = lrintf(*(float *)(param_2 + 0xf4 + (uVar7 & 0x1fffffff) * 0x20 + lVar6 * 4) *
                         8192.0);
          local_428[(uVar7 & 0x1fffffff) * 8 + lVar6] = (short)lVar1;
          uVar3 = (ulong)*(int *)(param_1 + 0x121c);
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)uVar3);
        iVar2 = *(int *)(param_1 + 0x11e4);
      }
      lVar8 = lVar8 + 1;
      uVar7 = (ulong)((int)uVar7 + 3);
    } while (lVar8 < iVar2);
    if (0 < iVar2) {
      lVar8 = 0;
      pfVar9 = (float *)(param_2 + 0x2a4);
      do {
        lVar6 = lrintf(pfVar9[-8] * 16384.0);
        lVar1 = lrintf(pfVar9[-0xc] * 16384.0);
        local_438[lVar8] = (uint)lVar1 & 0xffff | (int)lVar6 << 0x10;
        lVar6 = lrintf(pfVar9[-4] * 16384.0);
        local_448[lVar8] = (int)lVar6;
        lVar6 = lrintf(*pfVar9 * 16384.0);
        local_458[lVar8] = (int)lVar6;
        lVar8 = lVar8 + 1;
        pfVar9 = pfVar9 + 1;
      } while (lVar8 < *(int *)(param_1 + 0x11e4));
    }
  }
  lVar8 = lrintf(*(float *)(param_2 + 0x2b4) * 1024.0);
  if (0 < *(int *)(param_1 + 0x11e4)) {
    lVar6 = 0;
    do {
      lVar1 = lrintf(*(float *)(param_2 + 0x90 + lVar6 * 4) * 16384.0);
      local_368[lVar6] = (short)lVar1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (long)*(int *)(param_1 + 0x11e4) * 5);
  }
  if (0 < *(int *)(param_1 + 0x1220)) {
    lVar6 = 0;
    do {
      lVar1 = lrintf(*(float *)(param_2 + 0x10 + lVar6 * 4) * 4096.0);
      local_340[lVar6] = (short)lVar1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < *(int *)(param_1 + 0x1220));
    if (0 < *(int *)(param_1 + 0x1220)) {
      lVar6 = 0;
      do {
        lVar1 = lrintf(*(float *)(param_2 + 0x50 + lVar6 * 4) * 4096.0);
        local_320[lVar6] = (short)lVar1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < *(int *)(param_1 + 0x1220));
    }
  }
  if (0 < *(int *)(param_1 + 0x11e4)) {
    lVar6 = 0;
    do {
      lVar1 = lrintf(*(float *)(param_2 + lVar6 * 4) * 65536.0);
      local_300[lVar6] = (int)lVar1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < *(int *)(param_1 + 0x11e4));
  }
  if (*(char *)(param_3 + 0x1d) == '\x02') {
    iVar4 = (int)(short)(&DAT_002df95a)[*(char *)(param_3 + 0x21)];
    iVar5 = (int)(short)(&DAT_002df95a)[*(char *)(param_3 + 0x21)];
    iVar2 = *(int *)(param_1 + 0x11e8);
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    iVar2 = *(int *)(param_1 + 0x11e8);
  }
  if (0 < iVar2) {
    lVar6 = 0;
    do {
      lVar1 = lrintf(*(float *)(param_6 + lVar6 * 4));
      local_2f0[lVar6] = (short)lVar1;
      lVar6 = lVar6 + 1;
      iVar5 = iVar4;
    } while (lVar6 < *(int *)(param_1 + 0x11e8));
  }
  if ((*(int *)(param_1 + 0x1214) < 2) && (*(int *)(param_1 + 0x1240) < 1)) {
    FUN_00f02f8c(param_1,param_4,param_3,local_2f0,param_5,local_340,local_368,local_428,local_458,
                 local_448,local_438,local_300,param_2 + 0xe4,(int)lVar8,iVar5);
  }
  else {
    FUN_00f04438(param_1,param_4,param_3,local_2f0,param_5,local_340,local_368,local_428,local_458,
                 local_448,local_438,local_300,param_2 + 0xe4,(int)lVar8,iVar5);
  }
  return;
}

