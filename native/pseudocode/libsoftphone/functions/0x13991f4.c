// rea decompile_all
// name: FUN_013991f4
// address: 0x13991f4
// body: available
// range: 0x13991f4-0x13994b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13994b0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13994b4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013991f4(long *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  void *pvVar14;
  long local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  pcVar3 = (char *)*param_1;
  pbVar4 = (byte *)param_1[1];
  if (((1 < (ulong)((long)pbVar4 - (long)pcVar3)) && (*pcVar3 == 'D')) && (pcVar3[1] == 'v')) {
    pbVar1 = (byte *)(pcVar3 + 2);
    *param_1 = (long)pbVar1;
    if ((pbVar4 != pbVar1) && (bVar5 = *pbVar1, 0x30 < bVar5)) {
      if (bVar5 < 0x3a) {
        pbVar13 = (byte *)(pcVar3 + 2);
        pbVar12 = (byte *)(pcVar3 + 3);
        do {
          *param_1 = (long)pbVar12;
          if (pbVar12 == pbVar4) {
            pbVar13 = pbVar4;
            break;
          }
          bVar5 = *pbVar12;
          pbVar13 = pbVar13 + 1;
          pbVar12 = pbVar12 + 1;
        } while (0xfffffff5 < bVar5 - 0x3a);
        pvVar14 = (void *)param_1[0x266];
        lVar11 = *(long *)((long)pvVar14 + 8);
        puVar8 = pvVar14;
        if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
          puVar8 = malloc(0x1000);
          if (puVar8 == (void *)0x0) goto LAB_013994b0;
          lVar11 = 0;
          *puVar8 = pvVar14;
          puVar8[1] = 0;
          param_1[0x266] = (long)puVar8;
        }
        *(long *)((long)puVar8 + 8) = lVar11 + 0x20;
        local_50 = (undefined8 *)((long)puVar8 + lVar11 + 0x10);
        *local_50 = &PTR_LAB_01403190;
        *(undefined4 *)((long)puVar8 + lVar11 + 0x18) = 0x1010107;
        *(byte **)((long)puVar8 + lVar11 + 0x20) = pbVar1;
        *(byte **)((long)puVar8 + lVar11 + 0x28) = pbVar13;
        pcVar3 = (char *)*param_1;
        if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
          pcVar2 = pcVar3 + 1;
          *param_1 = (long)pcVar2;
          if ((pcVar2 == (char *)param_1[1]) || (*pcVar2 != 'p')) {
            local_58 = FUN_013887d4(param_1);
            puVar8 = (undefined8 *)0x0;
            if (local_58 != 0) {
              puVar8 = (undefined8 *)FUN_0139a490(param_1,&local_58,&local_50);
            }
          }
          else {
            *param_1 = (long)(pcVar3 + 2);
            puVar8 = (undefined8 *)FUN_0139a400(param_1,&local_50);
          }
          goto LAB_01399460;
        }
        goto LAB_0139945c;
      }
      if (bVar5 == 0x5f) {
        *param_1 = (long)(pcVar3 + 3);
        lVar11 = FUN_013887d4(param_1);
        puVar8 = (undefined8 *)0x0;
        if (lVar11 != 0) {
          pvVar14 = (void *)param_1[0x266];
          lVar9 = *(long *)((long)pvVar14 + 8);
          puVar7 = pvVar14;
          if (lVar9 - 0xfd0U < 0xfffffffffffff00f || lVar9 == -0x21) {
            puVar7 = malloc(0x1000);
            if (puVar7 == (void *)0x0) goto LAB_013994b0;
            lVar9 = 0;
            *puVar7 = pvVar14;
            puVar7[1] = 0;
            param_1[0x266] = (long)puVar7;
          }
          *(long *)((long)puVar7 + 8) = lVar9 + 0x20;
          puVar8 = (undefined8 *)((long)puVar7 + lVar9 + 0x10);
          *puVar8 = &PTR_LAB_01404e70;
          *(undefined4 *)((long)puVar7 + lVar9 + 0x18) = 0x1010119;
          *(long *)((long)puVar7 + lVar9 + 0x20) = lVar11;
          *(undefined8 *)((long)puVar7 + lVar9 + 0x28) = 0;
        }
        goto LAB_01399460;
      }
    }
    lVar11 = FUN_0138c668(param_1);
    puVar8 = (undefined8 *)0x0;
    if (lVar11 == 0) goto LAB_01399460;
    pcVar3 = (char *)*param_1;
    if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
      *param_1 = (long)(pcVar3 + 1);
      lVar9 = FUN_013887d4(param_1);
      puVar8 = (undefined8 *)0x0;
      if (lVar9 != 0) {
        pvVar14 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar14 + 8);
        puVar7 = pvVar14;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) {
LAB_013994b0:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar10 = 0;
          *puVar7 = pvVar14;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar10 + 0x20;
        puVar8 = (undefined8 *)((long)puVar7 + lVar10 + 0x10);
        *puVar8 = &PTR_LAB_01404e70;
        *(undefined4 *)((long)puVar7 + lVar10 + 0x18) = 0x1010119;
        *(long *)((long)puVar7 + lVar10 + 0x20) = lVar9;
        *(long *)((long)puVar7 + lVar10 + 0x28) = lVar11;
      }
      goto LAB_01399460;
    }
  }
LAB_0139945c:
  puVar8 = (undefined8 *)0x0;
LAB_01399460:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar8);
  }
  return;
}

