// rea decompile_all
// name: FUN_00eec800
// address: 0xeec800
// body: available
// range: 0xeec800-0xeecbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eec800(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_70 [16];
  short local_60 [16];
  
  if ((param_4 == 0) && (*(int *)(param_1 + (long)param_3 * 4 + 0x970) == 0)) {
    uVar5 = FUN_00ee1824(param_2,&DAT_002df94a,8);
  }
  else {
    iVar4 = FUN_00ee1824(param_2,&DAT_002df946,8);
    uVar5 = (ulong)(iVar4 + 2);
  }
  cVar2 = (char)(uVar5 >> 1);
  *(char *)(param_1 + 0xae5) = cVar2;
  *(byte *)(param_1 + 0xae6) = (byte)uVar5 & 1;
  if (param_5 == 2) {
    uVar1 = FUN_00ee1824(param_2,&DAT_002dfcd2,8);
    *(undefined1 *)(param_1 + 0xac8) = uVar1;
    iVar4 = *(int *)(param_1 + 0x914);
  }
  else {
    cVar2 = FUN_00ee1824(param_2,&DAT_002dfcba + (long)cVar2 * 8,8);
    *(char *)(param_1 + 0xac8) = cVar2 << 3;
    cVar2 = FUN_00ee1824(param_2,&DAT_002df972,8);
    *(char *)(param_1 + 0xac8) = *(char *)(param_1 + 0xac8) + cVar2;
    iVar4 = *(int *)(param_1 + 0x914);
  }
  if (1 < iVar4) {
    lVar6 = 0xac9;
    do {
      uVar1 = FUN_00ee1824(param_2,&DAT_002dfcd2,8);
      *(undefined1 *)(param_1 + lVar6) = uVar1;
      lVar7 = lVar6 + -0xac7;
      lVar6 = lVar6 + 1;
    } while (lVar7 < *(int *)(param_1 + 0x914));
  }
  cVar2 = FUN_00ee1824(param_2,*(long *)(*(short **)(param_1 + 0xac0) + 0xc) +
                               (long)(char)((ulong)(long)*(char *)(param_1 + 0xae5) >> 1) *
                               (long)**(short **)(param_1 + 0xac0),8);
  *(char *)(param_1 + 0xad0) = cVar2;
  FUN_00eecbb0(local_60,auStack_70,*(undefined8 *)(param_1 + 0xac0),(int)cVar2);
  lVar6 = *(long *)(param_1 + 0xac0);
  if (0 < *(short *)(lVar6 + 2)) {
    lVar7 = 0;
    do {
      iVar4 = FUN_00ee1824(param_2,*(long *)(lVar6 + 0x30) + (long)local_60[lVar7],8);
      if (iVar4 == 8) {
        iVar4 = FUN_00ee1824(param_2,&DAT_002df97a,8);
        iVar4 = iVar4 + 8;
      }
      else if (iVar4 == 0) {
        iVar4 = FUN_00ee1824(param_2,&DAT_002df97a,8);
        iVar4 = -iVar4;
      }
      *(char *)(param_1 + 0xad1 + lVar7) = (char)iVar4 + -4;
      lVar6 = *(long *)(param_1 + 0xac0);
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(short *)(lVar6 + 2));
  }
  if (*(int *)(param_1 + 0x914) == 4) {
    uVar1 = FUN_00ee1824(param_2,&DAT_002df94c,8);
    cVar2 = *(char *)(param_1 + 0xae5);
    *(undefined1 *)(param_1 + 0xae7) = uVar1;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xae5);
    *(undefined1 *)(param_1 + 0xae7) = 4;
  }
  if (cVar2 == '\x02') {
    if (((param_5 == 2) && (*(int *)(param_1 + 0x968) == 2)) &&
       (iVar4 = FUN_00ee1824(param_2,&DAT_002dfd1b,8), 0 < iVar4 * 0x10000)) {
      sVar3 = (short)iVar4 + *(short *)(param_1 + 0x96c) + -9;
    }
    else {
      sVar3 = FUN_00ee1824(param_2,&DAT_002dfcfb,8);
      *(short *)(param_1 + 0xae2) = sVar3 * (short)(*(uint *)(param_1 + 0x90c) >> 1);
      sVar3 = FUN_00ee1824(param_2,*(undefined8 *)(param_1 + 0x950),8);
      sVar3 = *(short *)(param_1 + 0xae2) + sVar3;
    }
    *(short *)(param_1 + 0xae2) = sVar3;
    *(short *)(param_1 + 0x96c) = sVar3;
    uVar1 = FUN_00ee1824(param_2,*(undefined8 *)(param_1 + 0x958),8);
    *(undefined1 *)(param_1 + 0xae4) = uVar1;
    cVar2 = FUN_00ee1824(param_2,&DAT_002dfaf4,8);
    *(char *)(param_1 + 0xae8) = cVar2;
    if (0 < *(int *)(param_1 + 0x914)) {
      uVar1 = FUN_00ee1824(param_2,(&PTR_DAT_013ea5d0)[cVar2],8);
      *(undefined1 *)(param_1 + 0xacc) = uVar1;
      if (1 < *(int *)(param_1 + 0x914)) {
        lVar6 = 0xacd;
        do {
          uVar1 = FUN_00ee1824(param_2,(&PTR_DAT_013ea5d0)[*(char *)(param_1 + 0xae8)],8);
          *(undefined1 *)(param_1 + lVar6) = uVar1;
          lVar7 = lVar6 + -0xacb;
          lVar6 = lVar6 + 1;
        } while (lVar7 < *(int *)(param_1 + 0x914));
      }
    }
    if (param_5 == 0) {
      uVar1 = FUN_00ee1824(param_2,&DAT_002df943,8);
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(param_1 + 0xae9) = uVar1;
  }
  *(int *)(param_1 + 0x968) = (int)*(char *)(param_1 + 0xae5);
  uVar1 = FUN_00ee1824(param_2,&DAT_002df963,8);
  *(undefined1 *)(param_1 + 0xaea) = uVar1;
  return;
}

