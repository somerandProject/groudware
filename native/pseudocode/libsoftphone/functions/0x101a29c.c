// rea decompile_all
// name: FUN_0101a29c
// address: 0x101a29c
// body: available
// range: 0x101a29c-0x101a587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101a29c(long param_1,long param_2,undefined4 param_3,int param_4,int param_5,uint *param_6,
                long param_7,int param_8)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  short sVar11;
  undefined8 uVar12;
  ushort *puVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  
  puVar16 = *(undefined8 **)(param_1 + 0x10);
  uVar12 = *(undefined8 *)(param_2 + 0x18);
  if (param_6 != (uint *)0x0) {
    if (*(long *)(param_2 + 0x48) == 0) {
      *param_6 = 0;
    }
    else {
      puVar19 = (undefined8 *)puVar16[6];
      uVar17 = *(uint *)(puVar19 + 0xf);
      *(uint *)(puVar19 + 0xf) = uVar17 + 1;
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar8 = *puVar19;
        uVar10 = puVar19[0x10];
        lVar9 = FUN_00fc76fc(uVar8,uVar10,
                             -(ulong)((uVar17 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                             (ulong)(uVar17 << 1 | 1) << 2);
        if (lVar9 == 0) {
          FUN_00faf0e0(uVar8,uVar10);
        }
        puVar19[0x10] = lVar9;
      }
      else {
        lVar9 = puVar19[0x10];
      }
      if (lVar9 != 0) {
        *(undefined4 *)(lVar9 + (long)(int)uVar17 * 4) = 0xffffffff;
      }
      *param_6 = ~uVar17;
      *(undefined4 *)(param_1 + 0x6c) = param_3;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x48),*param_6,0x10);
    }
  }
  if ((param_5 == 0) || ((*(byte *)(param_2 + 0x5b) >> 3 & 1) == 0)) {
    puVar13 = (ushort *)(param_2 + 0x58);
  }
  else {
    puVar13 = (ushort *)(param_2 + 0x56);
  }
  uVar6 = *puVar13;
  uVar17 = (uint)uVar6;
  uVar18 = (uint)uVar6;
  if (*(int *)(param_1 + 0x44) < (int)uVar17) {
    iVar1 = *(int *)(param_1 + 0x54) + 1;
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + uVar18;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - uVar17;
    *(uint *)(param_1 + 0x48) = iVar1 + uVar17;
  }
  if ((param_7 != 0) && ((iVar1 != param_8 || (*(long *)(param_7 + 0x48) != 0)))) {
    param_7 = 0;
  }
  if (uVar18 != 0) {
    uVar14 = 0;
    do {
      if (param_7 == 0) {
        sVar11 = *(short *)(*(long *)(param_2 + 8) + uVar14 * 2);
LAB_0101a448:
        FUN_0100fe9c(puVar16,uVar12,param_3,(int)sVar11,iVar1 + (int)uVar14);
        iVar3 = *(int *)((long)puVar16 + 0x3c);
        iVar7 = iVar3 + -1;
        if (*(int *)(puVar16[6] + 100) < iVar7) {
          pcVar15 = (char *)(puVar16[1] + (long)iVar7 * 0x18);
          if (*pcVar15 == '\'') {
            lVar9 = puVar16[1] + (long)iVar7 * 0x18;
            FUN_00fd85b8(*puVar16,(long)*(char *)(lVar9 + 1),*(undefined8 *)(lVar9 + 0x10));
            pcVar15[0] = '\0';
            pcVar15[1] = '\0';
            pcVar15[2] = '\0';
            pcVar15[3] = '\0';
            pcVar15[4] = '\0';
            pcVar15[5] = '\0';
            pcVar15[6] = '\0';
            pcVar15[7] = '\0';
            pcVar15[8] = '\0';
            pcVar15[9] = '\0';
            pcVar15[10] = '\0';
            pcVar15[0xb] = '\0';
            pcVar15[0xc] = '\0';
            pcVar15[0xd] = '\0';
            pcVar15[0xe] = '\0';
            pcVar15[0xf] = '\0';
            pcVar15[0x10] = '\0';
            pcVar15[0x11] = '\0';
            pcVar15[0x12] = '\0';
            pcVar15[0x13] = '\0';
            pcVar15[0x14] = '\0';
            pcVar15[0x15] = '\0';
            pcVar15[0x16] = '\0';
            pcVar15[0x17] = '\0';
            iVar4 = *(int *)((long)puVar16 + 0x3c);
            *pcVar15 = -100;
            if (iVar4 == iVar3) {
              *(int *)((long)puVar16 + 0x3c) = iVar7;
            }
          }
        }
      }
      else {
        sVar11 = *(short *)(*(long *)(param_2 + 8) + uVar14 * 2);
        if (*(short *)(*(long *)(param_7 + 8) + uVar14 * 2) != sVar11) goto LAB_0101a448;
      }
      uVar14 = uVar14 + 1;
    } while (uVar6 != uVar14);
  }
  if (param_4 != 0) {
    FUN_00ff4408(puVar16,0x31,iVar1,uVar18);
  }
  lVar9 = 0;
  do {
    lVar2 = param_1 + lVar9;
    iVar3 = *(int *)(lVar2 + 0x94);
    if (iVar1 <= iVar3 && iVar3 < (int)(iVar1 + uVar18)) {
      if (*(char *)(lVar2 + 0x8e) != '\0') {
        bVar5 = *(byte *)(param_1 + 0x1f);
        if (bVar5 < 8) {
          *(byte *)(param_1 + 0x1f) = bVar5 + 1;
          *(int *)(param_1 + (ulong)bVar5 * 4 + 0x24) = iVar3;
        }
        *(undefined1 *)(lVar2 + 0x8e) = 0;
      }
      *(undefined4 *)(lVar2 + 0x94) = 0;
    }
    lVar9 = lVar9 + 0x14;
  } while ((int)lVar9 != 200);
  if (*(int *)(param_1 + 0x44) < (int)(uint)uVar6) {
    *(uint *)(param_1 + 0x44) = (uint)uVar6;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  return iVar1;
}

