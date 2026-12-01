// rea decompile_all
// name: FUN_00f09318
// address: 0xf09318
// body: available
// range: 0xf09318-0xf096cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f09318(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_90 [16];
  short local_80 [16];
  
  pbVar3 = (byte *)(param_1 + (long)param_3 * 0x24 + 0x17e8);
  if (param_4 == 0) {
    pbVar3 = (byte *)(param_1 + 0x1290);
  }
  iVar10 = (int)(char)pbVar3[0x1e] + (char)pbVar3[0x1d] * 2;
  if ((param_4 == 0) && (iVar10 < 2)) {
    puVar9 = &DAT_002df94a;
  }
  else {
    puVar9 = &DAT_002df946;
    iVar10 = iVar10 + -2;
  }
  FUN_00ee1fa4(param_2,iVar10,puVar9,8);
  uVar8 = (ulong)(char)*pbVar3;
  if (param_5 == 2) {
    puVar9 = &DAT_002dfcd2;
  }
  else {
    FUN_00ee1fa4(param_2,(int)(char)*pbVar3 >> 3,&DAT_002dfcba + (long)(char)pbVar3[0x1d] * 8,8);
    puVar9 = &DAT_002df972;
    uVar8 = (ulong)(*pbVar3 & 7);
  }
  FUN_00ee1fa4(param_2,uVar8,puVar9,8);
  if (1 < *(int *)(param_1 + 0x11e4)) {
    lVar11 = 1;
    do {
      FUN_00ee1fa4(param_2,(long)(char)pbVar3[lVar11],&DAT_002dfcd2,8);
      lVar11 = lVar11 + 1;
    } while (lVar11 < *(int *)(param_1 + 0x11e4));
  }
  FUN_00ee1fa4(param_2,(long)(char)pbVar3[8],
               *(long *)(*(short **)(param_1 + 0x1260) + 0xc) +
               (long)(char)((ulong)(long)(char)pbVar3[0x1d] >> 1) *
               (long)**(short **)(param_1 + 0x1260),8);
  FUN_00eecbb0(local_80,auStack_90,*(undefined8 *)(param_1 + 0x1260),(long)(char)pbVar3[8]);
  lVar11 = *(long *)(param_1 + 0x1260);
  if (0 < *(short *)(lVar11 + 2)) {
    lVar12 = 0;
    do {
      bVar4 = pbVar3[lVar12 + 9];
      lVar2 = lVar12 + 1;
      if ((char)bVar4 < '\x04') {
        if ((char)bVar4 < -3) {
          FUN_00ee1fa4(param_2,0,*(long *)(lVar11 + 0x30) + (long)local_80[lVar12],8);
          iVar10 = -(int)(char)pbVar3[lVar12 + 9];
          goto LAB_00f094f8;
        }
        iVar10 = (char)bVar4 + 4;
        puVar9 = (undefined *)(*(long *)(lVar11 + 0x30) + (long)local_80[lVar12]);
      }
      else {
        FUN_00ee1fa4(param_2,8,*(long *)(lVar11 + 0x30) + (long)local_80[lVar12],8);
        iVar10 = (int)(char)pbVar3[lVar12 + 9];
LAB_00f094f8:
        iVar10 = iVar10 + -4;
        puVar9 = &DAT_002df97a;
      }
      FUN_00ee1fa4(param_2,iVar10,puVar9,8);
      lVar11 = *(long *)(param_1 + 0x1260);
      lVar12 = lVar2;
    } while (lVar2 < *(short *)(lVar11 + 2));
  }
  if (*(int *)(param_1 + 0x11e4) == 4) {
    FUN_00ee1fa4(param_2,(long)(char)pbVar3[0x1f],&DAT_002df94c,8);
  }
  if (pbVar3[0x1d] != 2) goto LAB_00f0968c;
  if ((param_5 == 2) && (*(int *)(param_1 + 0x1698) == 2)) {
    iVar7 = (int)*(short *)(pbVar3 + 0x1a) - (int)*(short *)(param_1 + 0x169c);
    uVar1 = iVar7 + 8;
    iVar10 = 0;
    if (uVar1 < 0x14) {
      iVar10 = iVar7 + 9;
    }
    FUN_00ee1fa4(param_2,iVar10,&DAT_002dfd1b,8);
    if (0x13 < uVar1) goto LAB_00f095b4;
  }
  else {
LAB_00f095b4:
    iVar7 = *(int *)(param_1 + 0x11e0);
    sVar5 = *(short *)(pbVar3 + 0x1a);
    iVar10 = iVar7 >> 1;
    iVar6 = 0;
    if (iVar10 != 0) {
      iVar6 = (int)sVar5 / iVar10;
    }
    FUN_00ee1fa4(param_2,iVar6,&DAT_002dfcfb,8);
    FUN_00ee1fa4(param_2,(int)sVar5 - (int)(short)iVar6 * ((iVar7 << 0xf) >> 0x10),
                 *(undefined8 *)(param_1 + 0x1250),8);
  }
  *(undefined2 *)(param_1 + 0x169c) = *(undefined2 *)(pbVar3 + 0x1a);
  FUN_00ee1fa4(param_2,(long)(char)pbVar3[0x1c],*(undefined8 *)(param_1 + 0x1258),8);
  FUN_00ee1fa4(param_2,(long)(char)pbVar3[0x20],&DAT_002dfaf4,8);
  if (0 < *(int *)(param_1 + 0x11e4)) {
    lVar11 = 0;
    do {
      FUN_00ee1fa4(param_2,(long)(char)pbVar3[lVar11 + 4],(&PTR_DAT_013ea5d0)[(char)pbVar3[0x20]],8)
      ;
      lVar11 = lVar11 + 1;
    } while (lVar11 < *(int *)(param_1 + 0x11e4));
  }
  if (param_5 == 0) {
    FUN_00ee1fa4(param_2,(long)(char)pbVar3[0x21],&DAT_002df943,8);
  }
LAB_00f0968c:
  *(int *)(param_1 + 0x1698) = (int)(char)pbVar3[0x1d];
  FUN_00ee1fa4(param_2,(long)(char)pbVar3[0x22],&DAT_002df963,8);
  return;
}

