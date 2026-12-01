// rea decompile_all
// name: FUN_01389784
// address: 0x1389784
// body: available
// range: 0x1389784-0x138a207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138a200 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138a204 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01389784(long *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 **ppuVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  undefined1 uVar20;
  uint uVar21;
  char *pcVar22;
  void *pvVar23;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  pcVar22 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  if ((pcVar22 != pcVar2) && (*pcVar22 == 'L')) {
    pcVar22 = pcVar22 + 1;
    *param_1 = (long)pcVar22;
  }
  if (pcVar2 == pcVar22) {
LAB_0138983c:
    local_70 = (undefined8 *)FUN_0138beec(param_1,param_2);
    puVar10 = local_70;
    if (local_70 == (undefined8 *)0x0) goto LAB_0138a144;
LAB_01389854:
    puVar19 = local_70;
    puVar10 = local_70;
    if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) goto LAB_0138a144;
    FUN_0138a3f8(param_1 + 0x25,&local_70);
    lVar16 = FUN_0138b3c8(param_1,param_2 != (undefined1 *)0x0);
    if (lVar16 != 0) {
      if (param_2 != (undefined1 *)0x0) {
        param_2[1] = 1;
      }
      pvVar23 = (void *)param_1[0x266];
      lVar15 = *(long *)((long)pvVar23 + 8);
      puVar11 = pvVar23;
      if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
        puVar11 = malloc(0x1000);
        if (puVar11 == (void *)0x0) goto LAB_0138a200;
        lVar15 = 0;
        *puVar11 = pvVar23;
        puVar11[1] = 0;
        param_1[0x266] = (long)puVar11;
      }
      *(long *)((long)puVar11 + 8) = lVar15 + 0x20;
      puVar10 = (undefined8 *)((long)puVar11 + lVar15 + 0x10);
      *puVar10 = &PTR_LAB_014048c0;
      *(undefined8 **)((long)puVar11 + lVar15 + 0x20) = puVar19;
      *(long *)((long)puVar11 + lVar15 + 0x28) = lVar16;
      *(undefined4 *)((long)puVar11 + lVar15 + 0x18) = 0x1010125;
      goto LAB_0138a144;
    }
  }
  else {
    cVar5 = *pcVar22;
    if (cVar5 == 'Z') {
      if (pcVar22 != pcVar2) {
        *param_1 = (long)(pcVar22 + 1);
        local_70 = (undefined8 *)FUN_01387e98(param_1);
        if (local_70 != (undefined8 *)0x0) {
          pcVar22 = (char *)*param_1;
          if ((pcVar22 != (char *)param_1[1]) && (*pcVar22 == 'E')) {
            pcVar2 = pcVar22 + 1;
            *param_1 = (long)pcVar2;
            if (pcVar2 == (char *)param_1[1]) {
LAB_0138a17c:
              local_78 = (undefined8 *)FUN_01389784(param_1,param_2);
              if (local_78 != (undefined8 *)0x0) {
                lVar16 = FUN_01397794(*param_1,param_1[1]);
                *param_1 = lVar16;
LAB_0138a19c:
                puVar10 = (undefined8 *)FUN_01397844(param_1,&local_70,&local_78);
                goto LAB_0138a144;
              }
            }
            else {
              if (*pcVar2 != 'd') {
                if (*pcVar2 != 's') goto LAB_0138a17c;
                *param_1 = (long)(pcVar22 + 2);
                lVar16 = FUN_01397794();
                *param_1 = lVar16;
                local_78 = (undefined8 *)FUN_01395970(param_1,"string literal");
                goto LAB_0138a19c;
              }
              *param_1 = (long)(pcVar22 + 2);
              FUN_01388694(param_1,1);
              pcVar22 = (char *)*param_1;
              if ((pcVar22 != (char *)param_1[1]) && (*pcVar22 == '_')) {
                *param_1 = (long)(pcVar22 + 1);
                local_78 = (undefined8 *)FUN_01389784(param_1,param_2);
                if (local_78 != (undefined8 *)0x0) goto LAB_0138a19c;
              }
            }
          }
        }
      }
    }
    else {
      if (cVar5 != 'S') {
        if (cVar5 != 'N') goto LAB_0138983c;
        if (pcVar22 == pcVar2) goto LAB_0138a140;
        pcVar17 = pcVar22 + 1;
        *param_1 = (long)pcVar17;
        if (pcVar17 == pcVar2) {
          uVar21 = 0;
LAB_01389a64:
          pcVar17 = pcVar2;
        }
        else {
          if (*pcVar17 != 'r') {
            uVar21 = 0;
            if (pcVar17 != pcVar2) goto LAB_01389a28;
            goto LAB_01389a64;
          }
          pcVar17 = pcVar22 + 2;
          uVar21 = 4;
          *param_1 = (long)pcVar17;
          if (pcVar17 == pcVar2) goto LAB_01389a64;
LAB_01389a28:
          if (*pcVar17 == 'V') {
            pcVar17 = pcVar17 + 1;
            uVar21 = uVar21 | 2;
            *param_1 = (long)pcVar17;
          }
          if (pcVar17 == pcVar2) goto LAB_01389a64;
          if (*pcVar17 == 'K') {
            pcVar17 = pcVar17 + 1;
            uVar21 = uVar21 | 1;
            *param_1 = (long)pcVar17;
          }
        }
        if (param_2 != (undefined1 *)0x0) {
          *(uint *)(param_2 + 4) = uVar21;
        }
        if (pcVar17 == pcVar2) {
LAB_01389aa0:
          if (param_2 != (undefined1 *)0x0) {
            uVar20 = 0;
LAB_01389b3c:
            param_2[8] = uVar20;
          }
        }
        else if (*pcVar17 == 'R') {
          pcVar17 = pcVar17 + 1;
          *param_1 = (long)pcVar17;
          if (param_2 != (undefined1 *)0x0) {
            uVar20 = 1;
            goto LAB_01389b3c;
          }
        }
        else {
          if (*pcVar17 != 'O') goto LAB_01389aa0;
          pcVar17 = pcVar17 + 1;
          *param_1 = (long)pcVar17;
          if (param_2 != (undefined1 *)0x0) {
            uVar20 = 2;
            goto LAB_01389b3c;
          }
        }
        local_70 = (undefined8 *)0x0;
        if (((1 < (ulong)((long)pcVar2 - (long)pcVar17)) && (*pcVar17 == 'S')) &&
           (pcVar17[1] == 't')) {
          pvVar23 = (void *)param_1[0x266];
          *param_1 = (long)(pcVar17 + 2);
          lVar16 = *(long *)((long)pvVar23 + 8);
          puVar10 = pvVar23;
          if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
            puVar10 = malloc(0x1000);
            if (puVar10 == (void *)0x0) {
LAB_0138a200:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            lVar16 = 0;
            *puVar10 = pvVar23;
            puVar10[1] = 0;
            param_1[0x266] = (long)puVar10;
          }
          *(long *)((long)puVar10 + 8) = lVar16 + 0x20;
          local_70 = (undefined8 *)((long)puVar10 + lVar16 + 0x10);
          *local_70 = &PTR_LAB_01403190;
          *(undefined4 *)((long)puVar10 + lVar16 + 0x18) = 0x1010107;
          *(undefined **)((long)puVar10 + lVar16 + 0x20) = &DAT_002809f5;
          *(undefined **)((long)puVar10 + lVar16 + 0x28) = &DAT_002809f8;
        }
LAB_01389c0c:
        pbVar1 = (byte *)*param_1;
        pbVar3 = (byte *)param_1[1];
        if (pbVar1 == pbVar3) {
joined_r0x01389c44:
          if ((pbVar1 != pbVar3) && (*pbVar1 == 0x4d)) {
            *param_1 = (long)(pbVar1 + 1);
            if (local_70 == (undefined8 *)0x0) goto LAB_0138a140;
            goto LAB_01389c0c;
          }
          uVar8 = (long)pbVar3 - (long)pbVar1;
          if (pbVar3 == pbVar1) {
code_r0x01389eb0:
            puVar10 = (undefined8 *)FUN_0138beec(param_1,param_2);
            puVar19 = local_70;
joined_r0x01389cb0:
            local_70 = puVar19;
            if (puVar10 != (undefined8 *)0x0) {
              local_70 = puVar10;
              if (puVar19 != (undefined8 *)0x0) {
                pvVar23 = (void *)param_1[0x266];
                lVar16 = *(long *)((long)pvVar23 + 8);
                puVar11 = pvVar23;
                if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                  local_70 = puVar19;
                  puVar11 = malloc(0x1000);
                  if (puVar11 == (void *)0x0) goto LAB_0138a200;
                  lVar16 = 0;
                  *puVar11 = pvVar23;
                  puVar11[1] = 0;
                  param_1[0x266] = (long)puVar11;
                }
                *(long *)((long)puVar11 + 8) = lVar16 + 0x20;
                local_70 = (undefined8 *)((long)puVar11 + lVar16 + 0x10);
                *local_70 = &PTR_LAB_01403200;
                *(undefined4 *)((long)puVar11 + lVar16 + 0x18) = 0x1010117;
                *(undefined8 **)((long)puVar11 + lVar16 + 0x20) = puVar19;
                *(undefined8 **)((long)puVar11 + lVar16 + 0x28) = puVar10;
              }
              if (param_2 != (undefined1 *)0x0) {
                param_2[1] = 0;
              }
              goto LAB_0138a0f0;
            }
          }
          else {
            switch(*pbVar1) {
            case 0x44:
              if (1 < uVar8) {
                bVar6 = pbVar1[1];
                if (bVar6 == 0x43) goto code_r0x01389eb0;
                if ((bVar6 == 0x74) || (bVar6 == 0x54)) {
                  puVar10 = (undefined8 *)FUN_0138bc50(param_1);
                  puVar19 = local_70;
                  goto joined_r0x01389cb0;
                }
              }
            case 0x43:
              if (local_70 == (undefined8 *)0x0) goto LAB_0138a140;
              if ((*(char *)(local_70 + 1) == ')') &&
                 (iVar4 = *(int *)((long)local_70 + 0xc), iVar4 - 2U < 4)) {
                pvVar23 = (void *)param_1[0x266];
                lVar16 = *(long *)((long)pvVar23 + 8);
                puVar10 = pvVar23;
                if (lVar16 - 0xfe0U < 0xfffffffffffff00f || lVar16 == -0x11) {
                  puVar10 = malloc(0x1000);
                  if (puVar10 == (void *)0x0) goto LAB_0138a200;
                  lVar16 = 0;
                  *puVar10 = pvVar23;
                  puVar10[1] = 0;
                  param_1[0x266] = (long)puVar10;
                }
                *(long *)((long)puVar10 + 8) = lVar16 + 0x10;
                local_70 = (undefined8 *)((long)puVar10 + lVar16 + 0x10);
                *local_70 = &PTR_LAB_01404540;
                *(undefined4 *)((long)puVar10 + lVar16 + 0x18) = 0x1010128;
                *(int *)((long)puVar10 + lVar16 + 0x1c) = iVar4;
              }
              puVar19 = local_70;
              if (pbVar1 != pbVar3) {
                bVar6 = *pbVar1;
                if (bVar6 != 0x43) goto LAB_01389fd4;
                pbVar18 = pbVar1 + 1;
                *param_1 = (long)pbVar18;
                if (pbVar18 == pbVar3) goto LAB_0138a140;
                bVar6 = *pbVar18;
                if (bVar6 == 0x49) {
                  pbVar18 = pbVar1 + 2;
                  *param_1 = (long)pbVar18;
                }
                if ((pbVar3 == pbVar18) || (bVar7 = *pbVar18, 4 < bVar7 - 0x31)) goto LAB_0138a140;
                *param_1 = (long)(pbVar18 + 1);
                if (param_2 != (undefined1 *)0x0) {
                  *param_2 = 1;
                }
                if ((bVar6 == 0x49) && (lVar16 = FUN_01389784(param_1,param_2), lVar16 == 0))
                goto LAB_0138a140;
                puVar11 = (undefined8 *)param_1[0x266];
                lVar16 = puVar11[1];
                puVar10 = puVar11;
                if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                  puVar10 = malloc(0x1000);
                  if (puVar10 == (void *)0x0) goto LAB_0138a200;
                  lVar16 = 0;
                  *puVar10 = puVar11;
                  puVar10[1] = 0;
                  param_1[0x266] = (long)puVar10;
                }
                uVar20 = 0;
LAB_0138a058:
                puVar11 = local_70;
                lVar15 = lVar16 + 0x20;
                puVar10[1] = lVar15;
                puVar12 = (undefined8 *)((long)puVar10 + lVar16 + 0x10);
                *puVar12 = &PTR_LAB_014045b0;
                *(undefined4 *)((long)puVar10 + lVar16 + 0x18) = 0x101012a;
                *(undefined8 **)((long)puVar10 + lVar16 + 0x20) = puVar19;
                *(undefined1 *)((long)puVar10 + lVar16 + 0x28) = uVar20;
                *(uint *)((long)puVar10 + lVar16 + 0x2c) = bVar7 - 0x30;
                puVar19 = puVar12;
                if (local_70 != (undefined8 *)0x0) {
                  puVar13 = puVar10;
                  if (lVar16 - 0xfb0U < 0xfffffffffffff00f || lVar15 == -0x21) {
                    puVar13 = malloc(0x1000);
                    if (puVar13 == (undefined8 *)0x0) goto LAB_0138a200;
                    lVar15 = 0;
                    *puVar13 = puVar10;
                    puVar13[1] = 0;
                    param_1[0x266] = (long)puVar13;
                  }
                  puVar13[1] = lVar15 + 0x20;
                  puVar19 = (undefined8 *)((long)puVar13 + lVar15 + 0x10);
                  *puVar19 = &PTR_LAB_01403200;
                  *(undefined8 **)((long)puVar13 + lVar15 + 0x20) = puVar11;
                  *(undefined8 **)((long)puVar13 + lVar15 + 0x28) = puVar12;
                  *(undefined4 *)((long)puVar13 + lVar15 + 0x18) = 0x1010117;
                }
                if (param_2 != (undefined1 *)0x0) {
                  param_2[1] = 0;
                }
                local_70 = (undefined8 *)FUN_0138bd70(param_1,puVar19);
                if (local_70 == (undefined8 *)0x0) goto LAB_0138a140;
LAB_0138a0f0:
                ppuVar14 = &local_70;
LAB_0138a0f4:
                FUN_0138a3f8(param_1 + 0x25,ppuVar14);
                goto LAB_01389c0c;
              }
              bVar6 = *pbVar3;
LAB_01389fd4:
              puVar10 = (undefined8 *)0x0;
              if ((bVar6 == 0x44) && (uVar8 != 1)) {
                bVar7 = pbVar1[1];
                puVar10 = (undefined8 *)0x0;
                if ((bVar7 < 0x36) && ((1L << ((ulong)bVar7 & 0x3f) & 0x37000000000000U) != 0)) {
                  *param_1 = (long)(pbVar1 + 2);
                  if (param_2 != (undefined1 *)0x0) {
                    *param_2 = 1;
                  }
                  puVar11 = (undefined8 *)param_1[0x266];
                  lVar16 = puVar11[1];
                  puVar10 = puVar11;
                  if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                    puVar10 = malloc(0x1000);
                    if (puVar10 == (undefined8 *)0x0) goto LAB_0138a200;
                    lVar16 = 0;
                    *puVar10 = puVar11;
                    puVar10[1] = 0;
                    param_1[0x266] = (long)puVar10;
                  }
                  uVar20 = 1;
                  goto LAB_0138a058;
                }
              }
              break;
            default:
              goto code_r0x01389eb0;
            case 0x49:
              lVar16 = FUN_0138b3c8(param_1,param_2 != (undefined1 *)0x0);
              puVar19 = local_70;
              puVar10 = (undefined8 *)0x0;
              if ((lVar16 == 0) || (local_70 == (undefined8 *)0x0)) break;
              pvVar23 = (void *)param_1[0x266];
              lVar15 = *(long *)((long)pvVar23 + 8);
              puVar10 = pvVar23;
              if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
                puVar10 = malloc(0x1000);
                if (puVar10 == (void *)0x0) goto LAB_0138a200;
                lVar15 = 0;
                *puVar10 = pvVar23;
                puVar10[1] = 0;
                param_1[0x266] = (long)puVar10;
              }
              *(long *)((long)puVar10 + 8) = lVar15 + 0x20;
              local_70 = (undefined8 *)((long)puVar10 + lVar15 + 0x10);
              *local_70 = &PTR_LAB_014048c0;
              *(undefined8 **)((long)puVar10 + lVar15 + 0x20) = puVar19;
              *(long *)((long)puVar10 + lVar15 + 0x28) = lVar16;
              *(undefined4 *)((long)puVar10 + lVar15 + 0x18) = 0x1010125;
              if (param_2 != (undefined1 *)0x0) {
                param_2[1] = 1;
              }
              goto LAB_0138a0f0;
            case 0x53:
              if ((1 < uVar8) && (pbVar1[1] == 0x74)) goto code_r0x01389eb0;
              puVar10 = (undefined8 *)FUN_0138b038(param_1);
              puVar19 = local_70;
              local_78 = puVar10;
              if (puVar10 == (undefined8 *)0x0) break;
              puVar11 = puVar10;
              if (local_70 != (undefined8 *)0x0) {
                pvVar23 = (void *)param_1[0x266];
                lVar16 = *(long *)((long)pvVar23 + 8);
                puVar12 = pvVar23;
                if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                  puVar12 = malloc(0x1000);
                  if (puVar12 == (void *)0x0) goto LAB_0138a200;
                  lVar16 = 0;
                  *puVar12 = pvVar23;
                  puVar12[1] = 0;
                  param_1[0x266] = (long)puVar12;
                }
                *(long *)((long)puVar12 + 8) = lVar16 + 0x20;
                puVar11 = (undefined8 *)((long)puVar12 + lVar16 + 0x10);
                *puVar11 = &PTR_LAB_01403200;
                *(undefined4 *)((long)puVar12 + lVar16 + 0x18) = 0x1010117;
                *(undefined8 **)((long)puVar12 + lVar16 + 0x20) = puVar19;
                *(undefined8 **)((long)puVar12 + lVar16 + 0x28) = puVar10;
              }
              local_70 = puVar11;
              if (param_2 != (undefined1 *)0x0) {
                param_2[1] = 0;
              }
              if (local_70 != puVar10) {
                ppuVar14 = &local_78;
                goto LAB_0138a0f4;
              }
              goto LAB_01389c0c;
            case 0x54:
              puVar10 = (undefined8 *)FUN_0138b8dc(param_1);
              puVar19 = local_70;
              goto joined_r0x01389cb0;
            }
          }
        }
        else {
          if (*pbVar1 == 0x4c) {
            pbVar1 = pbVar1 + 1;
            *param_1 = (long)pbVar1;
            goto joined_r0x01389c44;
          }
          if (*pbVar1 != 0x45) goto joined_r0x01389c44;
          *param_1 = (long)(pbVar1 + 1);
          puVar10 = local_70;
          if (local_70 == (undefined8 *)0x0) goto LAB_0138a134;
          if (param_1[0x25] == param_1[0x26]) goto LAB_0138a140;
          param_1[0x26] = param_1[0x26] + -8;
        }
LAB_0138a134:
        goto LAB_0138a144;
      }
      if (((ulong)((long)pcVar2 - (long)pcVar22) < 2) || (pcVar22[1] != 't')) {
        local_70 = (undefined8 *)FUN_0138b038(param_1);
        if ((local_70 != (undefined8 *)0x0) &&
           ((((char *)param_1[1] != (char *)*param_1 && (*(char *)*param_1 == 'I')) &&
            (local_78 = (undefined8 *)FUN_0138b3c8(param_1,param_2 != (undefined1 *)0x0),
            local_78 != (undefined8 *)0x0)))) {
          if (param_2 != (undefined1 *)0x0) {
            param_2[1] = 1;
          }
          puVar10 = (undefined8 *)FUN_0138b844(param_1,&local_70,&local_78);
          goto LAB_0138a144;
        }
      }
      else {
        if (((ulong)((long)pcVar2 - (long)pcVar22) < 3) || (pcVar22[2] != 'L')) {
          lVar16 = 2;
        }
        else {
          lVar16 = 3;
        }
        *param_1 = (long)(pcVar22 + lVar16);
        lVar16 = FUN_0138beec(param_1,param_2);
        if (lVar16 != 0) {
          pvVar23 = (void *)param_1[0x266];
          lVar15 = *(long *)((long)pvVar23 + 8);
          puVar10 = pvVar23;
          if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
            puVar10 = malloc(0x1000);
            if (puVar10 == (void *)0x0) goto LAB_0138a200;
            lVar15 = 0;
            *puVar10 = pvVar23;
            puVar10[1] = 0;
            param_1[0x266] = (long)puVar10;
          }
          *(long *)((long)puVar10 + 8) = lVar15 + 0x20;
          local_70 = (undefined8 *)((long)puVar10 + lVar15 + 0x10);
          *local_70 = &PTR_LAB_01404930;
          *(undefined4 *)((long)puVar10 + lVar15 + 0x18) = 0x1010127;
          *(long *)((long)puVar10 + lVar15 + 0x20) = lVar16;
          goto LAB_01389854;
        }
      }
    }
  }
LAB_0138a140:
  puVar10 = (undefined8 *)0x0;
LAB_0138a144:
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar10;
}

