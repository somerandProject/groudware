// rea decompile_all
// name: FUN_00eea1cc
// address: 0xeea1cc
// body: available
// range: 0xeea1cc-0xeea467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eea1cc(long param_1,long param_2,undefined8 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  
  iVar5 = *(int *)(param_1 + 0x90c);
  if (iVar5 != *(int *)(param_1 + 0x10b4)) {
    *(int *)(param_1 + 0x1064) = *(int *)(param_1 + 0x918) << 7;
    *(undefined8 *)(param_1 + 0x10ac) = 0x1000000010000;
    *(undefined8 *)(param_1 + 0x10b8) = 0x1400000002;
    *(int *)(param_1 + 0x10b4) = iVar5;
  }
  if (param_4 != 0) {
    FUN_00eea468(param_1,param_2,param_3,param_5);
    *(int *)(param_1 + 0x1058) = *(int *)(param_1 + 0x1058) + 1;
    return;
  }
  *(int *)(param_1 + 0x105c) = (int)*(char *)(param_1 + 0xae5);
  if (*(char *)(param_1 + 0xae5) == 2) {
    iVar5 = *(int *)(param_1 + 0x914);
    uVar4 = 0;
    if ((iVar5 != 0) && (0 < *(int *)(param_2 + (long)(iVar5 + -1) * 4))) {
      uVar4 = 0;
      iVar6 = 0;
      iVar7 = -1;
      do {
        lVar8 = param_2 + (long)(iVar5 + iVar7) * 10;
        uVar9 = *(undefined8 *)(lVar8 + 0x60);
        uVar1 = (int)(short)uVar9 + (int)(short)((ulong)uVar9 >> 0x10) +
                (int)(short)((ulong)uVar9 >> 0x20) + (int)(short)((ulong)uVar9 >> 0x30) +
                (int)*(short *)(lVar8 + 0x68);
        if ((int)uVar4 < (int)uVar1) {
          lVar8 = param_2 + (long)(int)(short)(~(ushort)iVar6 + (short)iVar5) * 10;
          uVar9 = *(undefined8 *)(lVar8 + 0x60);
          *(undefined2 *)(param_1 + 0x1070) = *(undefined2 *)(lVar8 + 0x68);
          *(undefined8 *)(param_1 + 0x1068) = uVar9;
          iVar5 = *(int *)(param_1 + 0x914);
          *(int *)(param_1 + 0x1064) = *(int *)(param_2 + (long)(iVar7 + iVar5) * 4) << 8;
          uVar4 = uVar1;
        }
        iVar6 = iVar6 + 1;
      } while ((iVar6 != iVar5) &&
              (iVar7 = iVar7 + -1,
              *(int *)(param_1 + 0x91c) * iVar6 < *(int *)(param_2 + (long)iVar5 * 4 + -4)));
    }
    *(undefined8 *)(param_1 + 0x1068) = 0;
    *(undefined2 *)(param_1 + 0x1070) = 0;
    sVar2 = (short)uVar4;
    *(short *)(param_1 + 0x106c) = sVar2;
    if ((int)uVar4 < 0x2ccd) {
      if ((int)uVar4 < 2) {
        uVar4 = 1;
      }
      sVar3 = 0;
      if (uVar4 != 0) {
        sVar3 = (short)(0xb33400 / uVar4);
      }
      iVar5 = (int)sVar3;
      *(short *)(param_1 + 0x1068) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x1068)) >> 10);
      *(short *)(param_1 + 0x106a) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x106a)) >> 10);
      *(short *)(param_1 + 0x106c) = (short)((uint)(iVar5 * sVar2) >> 10);
      *(short *)(param_1 + 0x106e) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x106e)) >> 10);
      *(short *)(param_1 + 0x1070) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x1070)) >> 10);
    }
    else if (0x3ccd < (int)uVar4) {
      sVar3 = 0;
      if (uVar4 != 0) {
        sVar3 = (short)(0xf334000 / uVar4);
      }
      iVar5 = (int)sVar3;
      *(short *)(param_1 + 0x1068) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x1068)) >> 0xe);
      *(short *)(param_1 + 0x106a) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x106a)) >> 0xe);
      *(short *)(param_1 + 0x106c) = (short)((uint)(iVar5 * sVar2) >> 0xe);
      *(short *)(param_1 + 0x106e) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x106e)) >> 0xe);
      *(short *)(param_1 + 0x1070) = (short)((uint)(iVar5 * *(short *)(param_1 + 0x1070)) >> 0xe);
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x1070) = 0;
    *(int *)(param_1 + 0x1064) = ((int)(short)iVar5 + (short)iVar5 * 8) * 0x200;
    *(undefined8 *)(param_1 + 0x1068) = 0;
  }
  memcpy((void *)(param_1 + 0x1072),(void *)(param_2 + 0x40),(long)*(int *)(param_1 + 0x924) << 1);
  *(short *)(param_1 + 0x10a8) = (short)*(undefined4 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x10ac) =
       *(undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x914) * 4 + 8);
  *(undefined4 *)(param_1 + 0x10bc) = *(undefined4 *)(param_1 + 0x91c);
  *(undefined4 *)(param_1 + 0x10b8) = *(undefined4 *)(param_1 + 0x914);
  return;
}

