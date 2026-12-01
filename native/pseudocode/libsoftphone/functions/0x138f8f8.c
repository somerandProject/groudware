// rea decompile_all
// name: FUN_0138f8f8
// address: 0x138f8f8
// body: available
// range: 0x138f8f8-0x138fc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138fc08 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138fc0c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138f8f8(long *param_1)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined1 uVar12;
  void *pvVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pcVar8 = (char *)*param_1;
  pcVar1 = (char *)param_1[1];
  if (1 < (ulong)((long)pcVar1 - (long)pcVar8)) {
    cVar3 = *pcVar8;
    if (cVar3 == 'g') {
      if (pcVar8[1] == 's') {
        pcVar8 = pcVar8 + 2;
        *param_1 = (long)pcVar8;
        if (1 < (ulong)((long)pcVar1 - (long)pcVar8)) {
          cVar3 = *pcVar8;
          uVar12 = 1;
          goto LAB_0138f978;
        }
      }
    }
    else {
      uVar12 = 0;
LAB_0138f978:
      cVar4 = pcVar8[1];
      if ((cVar3 == 'n') && ((cVar4 == 'w' || (cVar4 == 'a')))) {
        lVar10 = param_1[3];
        pcVar8 = pcVar8 + 2;
        plVar11 = param_1 + 2;
        lVar9 = *plVar11;
        *param_1 = (long)pcVar8;
        if (pcVar8 == pcVar1) goto LAB_0138f9cc;
        while (*pcVar8 != '_') {
LAB_0138f9cc:
          do {
            local_70 = FUN_0138c668(param_1);
            puVar7 = (undefined8 *)0x0;
            if (local_70 == 0) goto LAB_0138fb40;
            FUN_0138a3f8(plVar11,&local_70);
            pcVar8 = (char *)*param_1;
          } while (pcVar8 == (char *)param_1[1]);
        }
        lVar9 = (lVar10 - lVar9 >> 3) * 8;
        *param_1 = (long)(pcVar8 + 1);
        auVar14 = FUN_0139408c(param_1,param_1[2] + lVar9,param_1[3]);
        param_1[3] = param_1[2] + lVar9;
        lVar9 = FUN_013887d4(param_1);
        puVar7 = (undefined8 *)0x0;
        if (lVar9 == 0) goto LAB_0138fb40;
        pcVar8 = (char *)*param_1;
        pcVar1 = (char *)param_1[1];
        if ((((ulong)((long)pcVar1 - (long)pcVar8) < 2) || (*pcVar8 != 'p')) || (pcVar8[1] != 'i'))
        {
          if ((pcVar8 == pcVar1) || (*pcVar8 != 'E')) goto LAB_0138fb3c;
          pvVar13 = (void *)param_1[0x266];
          *param_1 = (long)(pcVar8 + 1);
          lVar10 = *(long *)((long)pvVar13 + 8);
          puVar6 = pvVar13;
          if (lVar10 - 0xfb0U < 0xfffffffffffff00f || lVar10 == -0x41) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) goto LAB_0138fc08;
            lVar10 = 0;
            *puVar6 = pvVar13;
            puVar6[1] = 0;
            param_1[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar10 + 0x40;
          puVar7 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
          *puVar7 = &PTR_LAB_01404230;
          *(undefined4 *)((long)puVar6 + lVar10 + 0x18) = 0x1010138;
          *(undefined1 (*) [16])((long)puVar6 + lVar10 + 0x20) = auVar14;
          *(undefined8 *)((long)puVar6 + lVar10 + 0x38) = 0;
          *(undefined8 *)((long)puVar6 + lVar10 + 0x40) = 0;
          *(long *)((long)puVar6 + lVar10 + 0x30) = lVar9;
        }
        else {
          lVar10 = param_1[2];
          lVar2 = param_1[3];
          pcVar8 = pcVar8 + 2;
          *param_1 = (long)pcVar8;
          if (pcVar8 == pcVar1) goto LAB_0138fa88;
          while (*pcVar8 != 'E') {
LAB_0138fa88:
            do {
              local_70 = FUN_0138c668(param_1);
              puVar7 = (undefined8 *)0x0;
              if (local_70 == 0) goto LAB_0138fb40;
              FUN_0138a3f8(plVar11,&local_70);
              pcVar8 = (char *)*param_1;
            } while (pcVar8 == (char *)param_1[1]);
          }
          lVar10 = (lVar2 - lVar10 >> 3) * 8;
          *param_1 = (long)(pcVar8 + 1);
          auVar15 = FUN_0139408c(param_1,param_1[2] + lVar10,param_1[3]);
          pvVar13 = (void *)param_1[0x266];
          param_1[3] = param_1[2] + lVar10;
          lVar10 = *(long *)((long)pvVar13 + 8);
          puVar6 = pvVar13;
          if (lVar10 - 0xfb0U < 0xfffffffffffff00f || lVar10 == -0x41) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) {
LAB_0138fc08:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            lVar10 = 0;
            *puVar6 = pvVar13;
            puVar6[1] = 0;
            param_1[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar10 + 0x40;
          puVar7 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
          *puVar7 = &PTR_LAB_01404230;
          *(undefined4 *)((long)puVar6 + lVar10 + 0x18) = 0x1010138;
          *(undefined1 (*) [16])((long)puVar6 + lVar10 + 0x20) = auVar14;
          *(long *)((long)puVar6 + lVar10 + 0x30) = lVar9;
          *(undefined1 (*) [16])((long)puVar6 + lVar10 + 0x38) = auVar15;
        }
        *(undefined1 *)(puVar7 + 7) = uVar12;
        *(bool *)((long)puVar7 + 0x39) = cVar4 == 'a';
        goto LAB_0138fb40;
      }
    }
  }
LAB_0138fb3c:
  puVar7 = (undefined8 *)0x0;
LAB_0138fb40:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar7);
  }
  return;
}

