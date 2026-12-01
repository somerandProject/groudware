// rea decompile_all
// name: FUN_011008f8
// address: 0x11008f8
// body: available
// range: 0x11008f8-0x1100ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011008f8(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  bool bVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *local_88;
  long lStack_80;
  uint local_78;
  long local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == 0) {
    uVar14 = 0;
  }
  else {
    lVar12 = *param_2;
    puVar7 = (uint *)(lVar12 + 0x54);
    uVar15 = (ulong)uVar3;
    uVar14 = 0;
    do {
      uVar4 = puVar7[-2];
      uVar13 = uVar14;
      if (((((uVar4 & 0xfffffffe) != 6) && ((*puVar7 & 3) == 1)) && (uVar13 = uVar4, uVar14 != 0))
         && (uVar13 = uVar14, uVar14 != uVar4)) {
        uVar13 = 0;
        break;
      }
      puVar7 = puVar7 + 0x16;
      uVar15 = uVar15 - 1;
      uVar14 = uVar13;
    } while (uVar15 != 0);
    if (uVar3 == 0) goto LAB_01100c28;
    uVar15 = 0;
    uVar14 = 0;
    do {
      lVar9 = (long)(int)param_1[1];
      lVar10 = 0;
      uVar4 = *(uint *)(lVar12 + uVar15 * 0x58 + 0x4c);
      do {
        if (-lVar10 == lVar9) goto LAB_01100a08;
        lVar1 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(uint *)(*param_1 + lVar9 * 4 + -4 + lVar1) != uVar4);
      if ((int)lVar10 != 0) {
        uVar2 = uVar4;
        if (uVar13 != 0) {
          uVar2 = uVar13;
        }
        lVar10 = 0;
        if ((uVar4 & 0xfffffffe) != 6) {
          uVar2 = uVar4;
        }
        do {
          if (-lVar10 == lVar9) goto LAB_01100a08;
          lVar1 = lVar10 * 4;
          lVar10 = lVar10 + -1;
        } while (*(uint *)(*param_1 + lVar9 * 4 + -4 + lVar1) != uVar2);
        if (((int)lVar10 != 0) &&
           ((*(int *)(param_3 + 0x10) == 0 || (*(int *)(lVar12 + uVar15 * 0x58 + 0x20) != 0)))) {
          if ((*(short *)(param_3 + 0x14) == 0) &&
             (((*(short *)(param_3 + 0x16) == 0 && (*(short *)(param_3 + 0x18) == 0)) &&
              ((*(short *)(param_3 + 0x1a) == 0 &&
               (((*(short *)(param_3 + 0x1c) == 0 && (*(short *)(param_3 + 0x1e) == 0)) &&
                (*(short *)(param_3 + 0x20) == 0)))))))) {
            if (*(short *)(param_3 + 0x22) != 0) {
              sVar5 = *(short *)(lVar12 + uVar15 * 0x58 + 0x24);
              goto joined_r0x01100b44;
            }
          }
          else {
            sVar5 = *(short *)(lVar12 + uVar15 * 0x58 + 0x24);
joined_r0x01100b44:
            if ((((sVar5 == 0) && (*(short *)(lVar12 + uVar15 * 0x58 + 0x26) == 0)) &&
                (((*(short *)(lVar12 + uVar15 * 0x58 + 0x28) == 0 &&
                  ((*(short *)(lVar12 + uVar15 * 0x58 + 0x2a) == 0 &&
                   (*(short *)(lVar12 + uVar15 * 0x58 + 0x2c) == 0)))) &&
                 (*(short *)(lVar12 + uVar15 * 0x58 + 0x2e) == 0)))) &&
               ((*(short *)(lVar12 + uVar15 * 0x58 + 0x30) == 0 &&
                (*(short *)(lVar12 + uVar15 * 0x58 + 0x32) == 0)))) goto LAB_01100a08;
          }
          lVar9 = lVar12 + (long)(int)uVar14 * 0x58;
          uVar14 = uVar14 + 1;
          lVar10 = lVar12 + uVar15 * 0x58;
          FUN_0121cd54(lVar9,lVar10,0,0x7fffffff);
          FUN_0121cd54(lVar9 + 0x10,lVar10 + 0x10,0,0x7fffffff);
          uVar16 = *(undefined8 *)(lVar10 + 0x20);
          uVar8 = *(undefined8 *)(lVar10 + 0x2e);
          *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(lVar10 + 0x28);
          *(undefined8 *)(lVar9 + 0x20) = uVar16;
          *(undefined8 *)(lVar9 + 0x2e) = uVar8;
          FUN_0121cd54(lVar9 + 0x38,lVar10 + 0x38,0,0x7fffffff);
          uVar8 = *(undefined8 *)(lVar10 + 0x48);
          *(undefined8 *)(lVar9 + 0x50) = *(undefined8 *)(lVar10 + 0x50);
          *(undefined8 *)(lVar9 + 0x48) = uVar8;
        }
      }
LAB_01100a08:
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar3);
  }
  if (uVar3 != uVar14) {
    iVar11 = uVar14 - uVar3;
    do {
      lVar12 = (long)(int)param_2[1] + -1;
      lVar9 = *param_2 + lVar12 * 0x58;
      *(int *)(param_2 + 1) = (int)lVar12;
      FUN_0121c4d4(lVar9 + 0x38);
      FUN_0121c4d4(lVar9 + 0x10);
      FUN_0121c4d4(lVar9);
      bVar6 = iVar11 != -1;
      iVar11 = iVar11 + 1;
    } while (bVar6);
  }
LAB_01100c28:
  lVar12 = *param_2;
  uVar3 = *(uint *)(param_2 + 1);
  if (1 < (int)uVar3) {
    iVar11 = (uVar3 >> 1) - 1;
    local_88 = param_1;
    lStack_80 = lVar12;
    local_78 = uVar3;
    do {
      FUN_01100f50(&lStack_80,iVar11,&local_88);
      iVar11 = iVar11 + -1;
    } while (iVar11 != -1);
    uVar15 = (ulong)(uVar3 - 1);
    FUN_00d64740(lVar12,lVar12 + (long)(int)(uVar3 - 1) * 0x58);
    if (2 < (int)uVar3) {
      do {
        local_68 = (undefined4)uVar15;
        local_70 = lVar12;
        FUN_01100f50(&local_70,0,&local_88);
        FUN_00d64740(lVar12,lVar12 + (uVar15 - 1 & 0xffffffff) * 0x58);
        bVar6 = 2 < uVar15;
        uVar15 = uVar15 - 1;
      } while (bVar6);
    }
  }
  return;
}

