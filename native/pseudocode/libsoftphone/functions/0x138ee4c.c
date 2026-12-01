// rea decompile_all
// name: FUN_0138ee4c
// address: 0x138ee4c
// body: available
// range: 0x138ee4c-0x138f38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138f388 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138f38c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138ee4c(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  char cVar11;
  void *pvVar12;
  undefined8 *unaff_x25;
  long local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pcVar7 = (char *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((ulong)((long)pbVar2 - (long)pcVar7) < 3) {
    if ((long)pbVar2 - (long)pcVar7 != 2) {
LAB_0138efac:
      puVar5 = (undefined8 *)FUN_013945f4(param_1);
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return puVar5;
      }
      goto LAB_0138f38c;
    }
    cVar11 = *pcVar7;
LAB_0138ef78:
    bVar4 = cVar11 == 'g';
    if (bVar4) {
      if (pcVar7[1] != 's') goto LAB_0138efac;
      pcVar7 = pcVar7 + 2;
      *param_1 = (long)pcVar7;
      if (1 < (ulong)((long)pbVar2 - (long)pcVar7)) {
        cVar11 = *pcVar7;
        goto LAB_0138f04c;
      }
      bVar4 = true;
    }
    else {
LAB_0138f04c:
      if (cVar11 == 's') goto LAB_0138f054;
    }
LAB_0138f0dc:
    puVar5 = (undefined8 *)FUN_013945f4(param_1);
    puVar9 = puVar5;
    if ((bVar4) && (puVar5 != (undefined8 *)0x0)) {
      pvVar12 = (void *)param_1[0x266];
      lVar8 = *(long *)((long)pvVar12 + 8);
      puVar6 = pvVar12;
      if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) {
LAB_0138f388:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar8 = 0;
        *puVar6 = pvVar12;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar8 + 0x20;
      puVar9 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
      *puVar9 = &PTR_LAB_01403f20;
      *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar5;
      *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010126;
    }
  }
  else {
    cVar11 = *pcVar7;
    if (cVar11 != 's') goto LAB_0138ef78;
    if ((pcVar7[1] == 'r') && (pcVar7[2] == 'N')) {
      *param_1 = (long)(pcVar7 + 3);
      puVar5 = (undefined8 *)FUN_01394464(param_1);
      if (puVar5 == (undefined8 *)0x0) goto LAB_0138f34c;
      puVar6 = puVar5;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        lVar8 = FUN_0138b3c8(param_1,0);
        puVar9 = (undefined8 *)0x0;
        if (lVar8 == 0) goto LAB_0138f350;
        pvVar12 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar12 + 8);
        puVar9 = pvVar12;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar9 = malloc(0x1000);
          if (puVar9 == (void *)0x0) goto LAB_0138f388;
          lVar10 = 0;
          *puVar9 = pvVar12;
          puVar9[1] = 0;
          param_1[0x266] = (long)puVar9;
        }
        *(long *)((long)puVar9 + 8) = lVar10 + 0x20;
        puVar6 = (undefined8 *)((long)puVar9 + lVar10 + 0x10);
        *puVar6 = &PTR_LAB_014048c0;
        *(undefined8 **)((long)puVar9 + lVar10 + 0x20) = puVar5;
        *(long *)((long)puVar9 + lVar10 + 0x28) = lVar8;
        *(undefined4 *)((long)puVar9 + lVar10 + 0x18) = 0x1010125;
      }
      while( true ) {
        pcVar7 = (char *)*param_1;
        if ((pcVar7 != (char *)param_1[1]) && (*pcVar7 == 'E')) {
          *param_1 = (long)(pcVar7 + 1);
          local_70 = unaff_x25;
          lVar8 = FUN_013945f4(param_1);
          if (lVar8 == 0) goto LAB_0138f34c;
          pvVar12 = (void *)param_1[0x266];
          lVar10 = *(long *)((long)pvVar12 + 8);
          puVar5 = pvVar12;
          if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) goto LAB_0138f388;
            lVar10 = 0;
            *puVar5 = pvVar12;
            puVar5[1] = 0;
            param_1[0x266] = (long)puVar5;
          }
          *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
          puVar9 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
          *puVar9 = &PTR_LAB_01403d60;
          *(undefined4 *)((long)puVar5 + lVar10 + 0x18) = 0x1010116;
          goto LAB_0138f2d0;
        }
        lVar8 = FUN_01394524(param_1);
        if (lVar8 == 0) break;
        pvVar12 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar12 + 8);
        puVar5 = pvVar12;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0138f388;
          lVar10 = 0;
          *puVar5 = pvVar12;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
        unaff_x25 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
        *unaff_x25 = &PTR_LAB_01403d60;
        *(undefined8 **)((long)puVar5 + lVar10 + 0x20) = puVar6;
        *(long *)((long)puVar5 + lVar10 + 0x28) = lVar8;
        *(undefined4 *)((long)puVar5 + lVar10 + 0x18) = 0x1010116;
        puVar6 = unaff_x25;
      }
      puVar9 = (undefined8 *)0x0;
      local_70 = unaff_x25;
    }
    else {
      bVar4 = false;
LAB_0138f054:
      if (pcVar7[1] != 'r') goto LAB_0138f0dc;
      pbVar1 = (byte *)(pcVar7 + 2);
      *param_1 = (long)pbVar1;
      if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
        local_70 = (undefined8 *)FUN_01394464(param_1);
        if (local_70 != (undefined8 *)0x0) {
          if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
            local_78 = FUN_0138b3c8(param_1,0);
            if (local_78 == 0) goto LAB_0138f34c;
            local_70 = (undefined8 *)FUN_0138b844(param_1,&local_70,&local_78);
          }
LAB_0138f26c:
          puVar6 = local_70;
          lVar8 = FUN_013945f4(param_1);
          if (lVar8 != 0) {
            pvVar12 = (void *)param_1[0x266];
            lVar10 = *(long *)((long)pvVar12 + 8);
            puVar5 = pvVar12;
            if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_0138f388;
              lVar10 = 0;
              *puVar5 = pvVar12;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
            puVar9 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
            *puVar9 = &PTR_LAB_01403d60;
            *(undefined4 *)((long)puVar5 + lVar10 + 0x18) = 0x1010116;
LAB_0138f2d0:
            puVar9[2] = puVar6;
            puVar9[3] = lVar8;
            goto LAB_0138f350;
          }
        }
LAB_0138f34c:
        puVar9 = (undefined8 *)0x0;
      }
      else {
        puVar5 = (undefined8 *)FUN_01394524(param_1);
        puVar9 = (undefined8 *)0x0;
        if (puVar5 != (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x0;
          do {
            if (puVar6 == (undefined8 *)0x0) {
              if (bVar4) {
                pvVar12 = (void *)param_1[0x266];
                lVar8 = *(long *)((long)pvVar12 + 8);
                puVar6 = pvVar12;
                if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
                  puVar6 = malloc(0x1000);
                  if (puVar6 == (void *)0x0) goto LAB_0138f388;
                  lVar8 = 0;
                  *puVar6 = pvVar12;
                  puVar6[1] = 0;
                  param_1[0x266] = (long)puVar6;
                }
                *(long *)((long)puVar6 + 8) = lVar8 + 0x20;
                local_70 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
                *local_70 = &PTR_LAB_01403f20;
                *(undefined4 *)((long)puVar6 + lVar8 + 0x18) = 0x1010126;
                *(undefined8 **)((long)puVar6 + lVar8 + 0x20) = puVar5;
              }
              else {
                local_70 = puVar5;
              }
            }
            else {
              pvVar12 = (void *)param_1[0x266];
              lVar8 = *(long *)((long)pvVar12 + 8);
              puVar9 = pvVar12;
              if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
                puVar9 = malloc(0x1000);
                if (puVar9 == (void *)0x0) goto LAB_0138f388;
                lVar8 = 0;
                *puVar9 = pvVar12;
                puVar9[1] = 0;
                param_1[0x266] = (long)puVar9;
              }
              *(long *)((long)puVar9 + 8) = lVar8 + 0x20;
              local_70 = (undefined8 *)((long)puVar9 + lVar8 + 0x10);
              *local_70 = &PTR_LAB_01403d60;
              *(undefined4 *)((long)puVar9 + lVar8 + 0x18) = 0x1010116;
              *(undefined8 **)((long)puVar9 + lVar8 + 0x20) = puVar6;
              *(undefined8 **)((long)puVar9 + lVar8 + 0x28) = puVar5;
            }
            puVar6 = local_70;
            pcVar7 = (char *)*param_1;
            if ((pcVar7 != (char *)param_1[1]) && (*pcVar7 == 'E')) {
              *param_1 = (long)(pcVar7 + 1);
              goto LAB_0138f26c;
            }
            puVar5 = (undefined8 *)FUN_01394524(param_1);
            puVar9 = (undefined8 *)0x0;
          } while (puVar5 != (undefined8 *)0x0);
        }
      }
    }
  }
LAB_0138f350:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return puVar9;
  }
LAB_0138f38c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

