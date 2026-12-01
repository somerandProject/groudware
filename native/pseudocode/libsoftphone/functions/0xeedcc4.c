// rea decompile_all
// name: FUN_00eedcc4
// address: 0xeedcc4
// body: available
// range: 0xeedcc4-0xeee0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eedcc4(undefined8 param_1,long param_2,long param_3,undefined4 param_4,uint param_5)

{
  undefined8 *puVar1;
  short *psVar2;
  uint uVar3;
  undefined *puVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  int local_100 [20];
  uint local_b0 [20];
  
  iVar6 = FUN_00ee1824(param_1,&DAT_002dffb7 +
                               ((param_3 << 0x20) >> 0x21) + (long)((int)param_3 >> 1) * 8,8);
  uVar3 = (int)param_5 >> 4;
  if ((int)(param_5 & 0xfffffff0) < (int)param_5) {
    uVar3 = uVar3 + 1;
  }
  if (0 < (int)uVar3) {
    uVar11 = 0;
    uVar10 = (ulong)uVar3;
    do {
      local_100[uVar11] = 0;
      uVar7 = FUN_00ee1824(param_1,&DAT_002dfe61 + (long)iVar6 * 0x12,8);
      local_b0[uVar11] = uVar7;
      if (uVar7 == 0x11) {
        iVar8 = 0;
        do {
          puVar4 = &DAT_002dfe61;
          if (iVar8 == 9) {
            puVar4 = &UNK_002dfe62;
          }
          iVar8 = iVar8 + 1;
          uVar7 = FUN_00ee1824(param_1,puVar4 + 0xa2,8);
          local_b0[uVar11] = uVar7;
        } while (uVar7 == 0x11);
        local_100[uVar11] = iVar8;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar10);
    if (0 < (int)uVar3) {
      iVar6 = 0;
      puVar12 = local_b0;
      uVar11 = uVar10;
      do {
        puVar1 = (undefined8 *)(param_2 + (long)(iVar6 >> 0xc) * 2);
        if ((int)*puVar12 < 1) {
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
        }
        else {
          FUN_00eeeaf4(puVar1,param_1);
        }
        puVar12 = puVar12 + 1;
        uVar11 = uVar11 - 1;
        iVar6 = iVar6 + 0x10000;
      } while (uVar11 != 0);
      if (0 < (int)uVar3) {
        uVar11 = 0;
        do {
          iVar6 = local_100[uVar11];
          if (0 < iVar6) {
            psVar2 = (short *)(param_2 +
                              (long)(int)(-((uint)uVar11 >> 0xf & 1) & 0xfff00000 |
                                         ((uint)uVar11 & 0xffff) << 4) * 2);
            sVar9 = *psVar2;
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            *psVar2 = sVar9;
            sVar9 = psVar2[1];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[1] = sVar9;
            sVar9 = psVar2[2];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[2] = sVar9;
            sVar9 = psVar2[3];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[3] = sVar9;
            sVar9 = psVar2[4];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[4] = sVar9;
            sVar9 = psVar2[5];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[5] = sVar9;
            sVar9 = psVar2[6];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[6] = sVar9;
            sVar9 = psVar2[7];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[7] = sVar9;
            sVar9 = psVar2[8];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[8] = sVar9;
            sVar9 = psVar2[9];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[9] = sVar9;
            sVar9 = psVar2[10];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[10] = sVar9;
            sVar9 = psVar2[0xb];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[0xb] = sVar9;
            sVar9 = psVar2[0xc];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[0xc] = sVar9;
            sVar9 = psVar2[0xd];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[0xd] = sVar9;
            sVar9 = psVar2[0xe];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[0xe] = sVar9;
            sVar9 = psVar2[0xf];
            iVar8 = iVar6;
            do {
              sVar5 = FUN_00ee1824(param_1,&DAT_002df941,8);
              iVar8 = iVar8 + -1;
              sVar9 = sVar5 + sVar9 * 2;
            } while (iVar8 != 0);
            psVar2[0xf] = sVar9;
            local_b0[uVar11] = local_b0[uVar11] | iVar6 << 5;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar10);
      }
    }
  }
  FUN_00eee3a4(param_1,param_2,param_5,param_3,param_4,local_b0);
  return;
}

