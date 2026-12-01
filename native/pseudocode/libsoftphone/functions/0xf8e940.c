// rea decompile_all
// name: FUN_00f8e940
// address: 0xf8e940
// body: available
// range: 0xf8e940-0xf8eae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f8e940(long param_1,long *param_2,undefined8 *param_3,uint param_4)

{
  short sVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  
  sVar1 = (short)param_2[8];
  lVar12 = (long)sVar1;
  if ((*(uint *)(param_1 + 200) & 6) == 0) {
    lVar3 = param_2[2];
  }
  else {
    if ((*(uint *)(param_1 + 200) >> 1 & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x38);
      FUN_00f8e814(param_1,1,0xffffffff);
      param_3 = (undefined8 *)((long)param_3 + (*(long *)(param_1 + 0x38) - lVar3));
    }
    lVar3 = param_2[2];
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar3 + 0x28);
  }
  puVar4 = (undefined8 *)*param_2;
  *(long *)(param_1 + 0x20) = lVar3;
  uVar10 = (uint)sVar1;
  if (sVar1 == 1) {
    puVar7 = &DAT_002fc400;
    if (param_4 != 0) {
      puVar7 = param_3;
    }
    uVar2 = *puVar7;
    puVar4[1] = puVar7[1];
    *puVar4 = uVar2;
  }
  else if (sVar1 != 0) {
    iVar11 = (int)sVar1;
    if (iVar11 == -1) {
      if (0 < (int)param_4) {
        uVar5 = (ulong)param_4;
        puVar7 = puVar4;
        do {
          uVar2 = *param_3;
          uVar5 = uVar5 - 1;
          puVar7[1] = param_3[1];
          *puVar7 = uVar2;
          param_3 = param_3 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar5 != 0);
      }
      uVar2 = 0;
      uVar10 = param_4;
      goto LAB_00f8eacc;
    }
    if ((int)param_4 < iVar11) {
      if ((int)param_4 < 1) {
        param_4 = 0;
        if (0 < iVar11) goto LAB_00f8ea70;
      }
      else {
        uVar5 = (ulong)param_4;
        puVar7 = puVar4;
        do {
          uVar2 = *param_3;
          uVar5 = uVar5 - 1;
          puVar7[1] = param_3[1];
          *puVar7 = uVar2;
          param_3 = param_3 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar5 != 0);
        if ((int)param_4 < iVar11) {
LAB_00f8ea70:
          uVar6 = (ulong)param_4;
          uVar8 = lVar12 - uVar6;
          uVar5 = uVar6;
          if (1 < uVar8) {
            uVar9 = uVar8 & 0xfffffffffffffffe;
            uVar5 = uVar9 + uVar6;
            puVar7 = puVar4 + uVar6 * 2 + 3;
            uVar6 = uVar9;
            do {
              *(undefined4 *)(puVar7 + -2) = 0;
              *(undefined4 *)puVar7 = 0;
              uVar6 = uVar6 - 2;
              puVar7 = puVar7 + 4;
            } while (uVar6 != 0);
            if (uVar8 == uVar9) goto LAB_00f8eac4;
          }
          lVar12 = lVar12 - uVar5;
          puVar7 = puVar4 + uVar5 * 2 + 1;
          do {
            lVar12 = lVar12 + -1;
            *(undefined4 *)puVar7 = 0;
            puVar7 = puVar7 + 2;
          } while (lVar12 != 0);
        }
      }
    }
    else if (0 < iVar11) {
      puVar7 = puVar4;
      do {
        uVar2 = *param_3;
        lVar12 = lVar12 + -1;
        puVar7[1] = param_3[1];
        *puVar7 = uVar2;
        param_3 = param_3 + 2;
        puVar7 = puVar7 + 2;
      } while (lVar12 != 0);
    }
  }
LAB_00f8eac4:
  uVar2 = 1;
LAB_00f8eacc:
  *(undefined8 **)(param_1 + 0x10) = puVar4 + (long)(int)uVar10 * 2;
  return uVar2;
}

