// rea decompile_all
// name: FUN_013988b8
// address: 0x13988b8
// body: available
// range: 0x13988b8-0x1398d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1398d90 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1398d94 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013988b8(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  void *pvVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 uVar15;
  undefined1 auVar16 [16];
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pcVar9 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  if ((pcVar9 == pcVar2) || (*pcVar9 != 'r')) {
    uVar11 = 0;
    if (pcVar9 != pcVar2) goto LAB_01398928;
LAB_01398964:
    pcVar9 = pcVar2;
  }
  else {
    pcVar9 = pcVar9 + 1;
    uVar11 = 4;
    *param_1 = (long)pcVar9;
    if (pcVar9 == pcVar2) goto LAB_01398964;
LAB_01398928:
    if (*pcVar9 == 'V') {
      pcVar9 = pcVar9 + 1;
      uVar11 = uVar11 | 2;
      *param_1 = (long)pcVar9;
    }
    if (pcVar9 == pcVar2) goto LAB_01398964;
    if (*pcVar9 == 'K') {
      pcVar9 = pcVar9 + 1;
      uVar11 = uVar11 | 1;
      *param_1 = (long)pcVar9;
    }
  }
  if (((ulong)((long)pcVar2 - (long)pcVar9) < 2) || (*pcVar9 != 'D')) {
LAB_01398a0c:
    puVar12 = (undefined8 *)0x0;
LAB_01398a10:
    pcVar9 = (char *)*param_1;
    pcVar2 = (char *)param_1[1];
    if (((1 < (ulong)((long)pcVar2 - (long)pcVar9)) && (*pcVar9 == 'D')) && (pcVar9[1] == 'x')) {
      pcVar9 = pcVar9 + 2;
      *param_1 = (long)pcVar9;
    }
    if ((pcVar9 != pcVar2) && (*pcVar9 == 'F')) {
      pcVar1 = pcVar9 + 1;
      *param_1 = (long)pcVar1;
      if ((pcVar1 != pcVar2) && (*pcVar1 == 'Y')) {
        *param_1 = (long)(pcVar9 + 2);
      }
      lVar8 = FUN_013887d4(param_1);
      puVar6 = (undefined8 *)0x0;
      if (lVar8 != 0) {
        lVar13 = 1;
        lVar14 = param_1[2];
        lVar3 = param_1[3];
        do {
          while( true ) {
            pcVar9 = (char *)*param_1;
            if (pcVar9 == (char *)param_1[1]) break;
            if (*pcVar9 != 'v') {
              if (*pcVar9 != 'E') break;
              uVar15 = 0;
              goto LAB_01398cf4;
            }
            *param_1 = (long)(pcVar9 + 1);
          }
          if (1 < (ulong)(param_1[1] - (long)pcVar9)) {
            if (*pcVar9 == 'O') {
              if (pcVar9[1] != 'E') goto LAB_01398b04;
              lVar13 = 2;
              uVar15 = 2;
            }
            else {
              if ((*pcVar9 != 'R') || (pcVar9[1] != 'E')) goto LAB_01398b04;
              uVar15 = 1;
              lVar13 = 2;
            }
LAB_01398cf4:
            lVar14 = (lVar3 - lVar14 >> 3) * 8;
            *param_1 = (long)(pcVar9 + lVar13);
            auVar16 = FUN_0139408c(param_1,param_1[2] + lVar14,param_1[3]);
            pvVar10 = (void *)param_1[0x266];
            param_1[3] = param_1[2] + lVar14;
            lVar14 = *(long *)((long)pvVar10 + 8);
            puVar7 = pvVar10;
            if (lVar14 - 0xfb0U < 0xfffffffffffff00f || lVar14 == -0x41) {
              puVar7 = malloc(0x1000);
              if (puVar7 == (void *)0x0) goto LAB_01398d90;
              lVar14 = 0;
              *puVar7 = pvVar10;
              puVar7[1] = 0;
              param_1[0x266] = (long)puVar7;
            }
            *(long *)((long)puVar7 + 8) = lVar14 + 0x40;
            puVar6 = (undefined8 *)((long)puVar7 + lVar14 + 0x10);
            *puVar6 = &PTR_LAB_01404c40;
            *(undefined4 *)((long)puVar7 + lVar14 + 0x18) = 0x1000f;
            *(long *)((long)puVar7 + lVar14 + 0x20) = lVar8;
            *(undefined1 (*) [16])((long)puVar7 + lVar14 + 0x28) = auVar16;
            *(uint *)((long)puVar7 + lVar14 + 0x38) = uVar11;
            *(undefined1 *)((long)puVar7 + lVar14 + 0x3c) = uVar15;
            *(undefined8 **)((long)puVar7 + lVar14 + 0x40) = puVar12;
            break;
          }
LAB_01398b04:
          local_70 = FUN_013887d4(param_1);
          puVar6 = (undefined8 *)0x0;
          if (local_70 == 0) break;
          FUN_0138a3f8(param_1 + 2,&local_70);
        } while( true );
      }
      goto LAB_01398bbc;
    }
  }
  else {
    cVar4 = pcVar9[1];
    if (cVar4 != 'O') {
      if (cVar4 == 'w') {
        lVar14 = param_1[3];
        pcVar9 = pcVar9 + 2;
        lVar8 = param_1[2];
        *param_1 = (long)pcVar9;
        if (pcVar9 == pcVar2) goto LAB_01398c20;
        while (*pcVar9 != 'E') {
LAB_01398c20:
          do {
            local_70 = FUN_013887d4(param_1);
            puVar6 = (undefined8 *)0x0;
            if (local_70 == 0) goto LAB_01398bbc;
            FUN_0138a3f8(param_1 + 2,&local_70);
            pcVar9 = (char *)*param_1;
          } while (pcVar9 == (char *)param_1[1]);
        }
        lVar8 = (lVar14 - lVar8 >> 3) * 8;
        *param_1 = (long)(pcVar9 + 1);
        auVar16 = FUN_0139408c(param_1,param_1[2] + lVar8,param_1[3]);
        pvVar10 = (void *)param_1[0x266];
        param_1[3] = param_1[2] + lVar8;
        lVar8 = *(long *)((long)pvVar10 + 8);
        puVar6 = pvVar10;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) {
LAB_01398d90:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar8 = 0;
          *puVar6 = pvVar10;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar8 + 0x20;
        puVar12 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
        *puVar12 = &PTR_LAB_01404bd0;
        *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010111;
        *(undefined1 (*) [16])((long)puVar6 + lVar8 + 0x20) = auVar16;
      }
      else {
        if (cVar4 != 'o') goto LAB_01398a0c;
        pvVar10 = (void *)param_1[0x266];
        *param_1 = (long)(pcVar9 + 2);
        lVar8 = *(long *)((long)pvVar10 + 8);
        puVar6 = pvVar10;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_01398d90;
          lVar8 = 0;
          *puVar6 = pvVar10;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar8 + 0x20;
        puVar12 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
        *puVar12 = &PTR_LAB_01403190;
        *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010107;
        *(char **)((long)puVar6 + lVar8 + 0x20) = "noexcept";
        *(char **)((long)puVar6 + lVar8 + 0x28) = "";
      }
      goto LAB_01398a10;
    }
    *param_1 = (long)(pcVar9 + 2);
    lVar8 = FUN_0138c668(param_1);
    puVar6 = (undefined8 *)0x0;
    if (lVar8 == 0) goto LAB_01398bbc;
    pcVar9 = (char *)*param_1;
    if ((pcVar9 != (char *)param_1[1]) && (*pcVar9 == 'E')) {
      pvVar10 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar9 + 1);
      lVar14 = *(long *)((long)pvVar10 + 8);
      puVar6 = pvVar10;
      if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_01398d90;
        lVar14 = 0;
        *puVar6 = pvVar10;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar14 + 0x20;
      puVar12 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
      *puVar12 = &PTR_LAB_01404b60;
      *(undefined4 *)((long)puVar6 + lVar14 + 0x18) = 0x1010110;
      *(long *)((long)puVar6 + lVar14 + 0x20) = lVar8;
      goto LAB_01398a10;
    }
  }
  puVar6 = (undefined8 *)0x0;
LAB_01398bbc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6);
  }
  return;
}

