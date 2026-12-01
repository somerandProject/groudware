// rea decompile_all
// name: FUN_01398d98
// address: 0x1398d98
// body: available
// range: 0x1398d98-0x1399157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1399154 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01398d98(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined **ppuVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  void *pvVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  
  pbVar9 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if (pbVar9 == pbVar1) {
LAB_01398e34:
    uVar12 = 0;
  }
  else {
    if (*pbVar9 != 0x72) {
      if (*pbVar9 != 0x55) goto LAB_01398e34;
      pbVar15 = pbVar9 + 1;
      *param_1 = (long)pbVar15;
      if (pbVar1 == pbVar15) {
        return (undefined8 *)0x0;
      }
      if (*pbVar15 - 0x3a < 0xfffffff6) {
        return (undefined8 *)0x0;
      }
      uVar10 = 0;
      pbVar9 = pbVar9 + 2;
      do {
        pbVar15 = pbVar9;
        *param_1 = (long)pbVar15;
        uVar10 = ((ulong)pbVar15[-1] + uVar10 * 10) - 0x30;
        if (pbVar15 == pbVar1) {
          pbVar15 = pbVar1;
          goto LAB_01398f30;
        }
        pbVar9 = pbVar15 + 1;
      } while (*pbVar15 - 0x30 < 10);
LAB_01398f30:
      if ((ulong)((long)pbVar1 - (long)pbVar15) < uVar10) {
        return (undefined8 *)0x0;
      }
      pbVar9 = pbVar15 + uVar10;
      *param_1 = (long)pbVar9;
      if (pbVar15 == pbVar9) {
        return (undefined8 *)0x0;
      }
      if (((((((ulong)((long)pbVar9 - (long)pbVar15) < 9) || (*pbVar15 != 0x6f)) ||
            (pbVar15[1] != 0x62)) || ((pbVar15[2] != 0x6a || (pbVar15[3] != 99)))) ||
          ((pbVar15[4] != 0x70 || ((pbVar15[5] != 0x72 || (pbVar15[6] != 0x6f)))))) ||
         ((pbVar15[7] != 0x74 || (pbVar15[8] != 0x6f)))) {
        lVar5 = FUN_01398d98(param_1);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        puVar16 = (undefined8 *)param_1[0x266];
        lVar7 = puVar16[1];
        puVar6 = puVar16;
        if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_01399154;
          lVar7 = 0;
          *puVar6 = puVar16;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        lVar11 = (long)puVar6 + lVar7;
        uVar12 = 0x102;
        ppuVar8 = &PTR_LAB_01404d20;
        goto LAB_01399094;
      }
      pbVar14 = pbVar15 + 9;
      *param_1 = (long)pbVar14;
      param_1[1] = (long)pbVar9;
      if ((pbVar14 == pbVar9) || (*pbVar14 - 0x3a < 0xfffffff6)) {
LAB_013990c0:
        pbVar14 = (byte *)0x0;
        pbVar15 = (byte *)0x0;
      }
      else {
        uVar10 = 0;
        pbVar14 = pbVar15 + 10;
        do {
          pbVar15 = pbVar14;
          *param_1 = (long)pbVar15;
          uVar10 = ((ulong)pbVar15[-1] + uVar10 * 10) - 0x30;
          if (pbVar15 == pbVar9) {
            pbVar15 = pbVar9;
            goto LAB_013990b4;
          }
          pbVar14 = pbVar15 + 1;
        } while (*pbVar15 - 0x30 < 10);
LAB_013990b4:
        if ((ulong)((long)pbVar9 - (long)pbVar15) < uVar10) goto LAB_013990c0;
        pbVar14 = pbVar15 + uVar10;
      }
      *param_1 = (long)pbVar9;
      param_1[1] = (long)pbVar1;
      if ((pbVar15 == pbVar14) || (lVar5 = FUN_01398d98(param_1), lVar5 == 0)) {
        return (undefined8 *)0x0;
      }
      puVar16 = (undefined8 *)param_1[0x266];
      lVar7 = puVar16[1];
      puVar6 = puVar16;
      if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (undefined8 *)0x0) goto LAB_01399154;
        lVar7 = 0;
        *puVar6 = puVar16;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      lVar11 = (long)puVar6 + lVar7;
      uVar12 = 0x10a;
      ppuVar8 = &PTR_LAB_01404cb0;
      pbVar9 = pbVar14;
LAB_01399094:
      puVar6[1] = lVar7 + 0x30;
      *(undefined8 *)(lVar11 + 0x10) = ppuVar8;
      *(uint *)(lVar11 + 0x18) = uVar12 | 0x1010000;
      *(long *)(lVar11 + 0x20) = lVar5;
      *(byte **)(lVar11 + 0x28) = pbVar15;
      *(byte **)(lVar11 + 0x30) = pbVar9;
      return (undefined8 *)(lVar11 + 0x10);
    }
    pbVar9 = pbVar9 + 1;
    uVar12 = 4;
    *param_1 = (long)pbVar9;
  }
  if (pbVar9 != pbVar1) {
    if (*pbVar9 == 0x56) {
      pbVar9 = pbVar9 + 1;
      uVar12 = uVar12 | 2;
      *param_1 = (long)pbVar9;
    }
    if ((pbVar9 != pbVar1) && (*pbVar9 == 0x4b)) {
      uVar12 = uVar12 | 1;
      *param_1 = (long)(pbVar9 + 1);
    }
  }
  puVar16 = (undefined8 *)FUN_013887d4(param_1);
  puVar6 = puVar16;
  if ((puVar16 != (undefined8 *)0x0) && (uVar12 != 0)) {
    pvVar13 = (void *)param_1[0x266];
    lVar5 = *(long *)((long)pvVar13 + 8);
    puVar4 = pvVar13;
    if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
LAB_01399154:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = 0;
      *puVar4 = pvVar13;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    uVar2 = *(undefined1 *)((long)puVar16 + 0xb);
    *(long *)((long)puVar4 + 8) = lVar5 + 0x20;
    uVar3 = *(undefined2 *)((long)puVar16 + 9);
    puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
    *puVar6 = &PTR_LAB_01404d90;
    *(undefined8 **)((long)puVar4 + lVar5 + 0x20) = puVar16;
    *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 3;
    *(undefined1 *)((long)puVar4 + lVar5 + 0x1b) = uVar2;
    *(undefined2 *)((long)puVar4 + lVar5 + 0x19) = uVar3;
    *(uint *)((long)puVar4 + lVar5 + 0x1c) = uVar12;
  }
  return puVar6;
}

