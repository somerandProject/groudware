// rea decompile_all
// name: FUN_00b25944
// address: 0xb25944
// body: available
// range: 0xb25944-0xb2671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb266d0 to 0xb251c8 FUN_00b251c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b25944(long param_1,long param_2)

{
  undefined2 *puVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined8 *puVar14;
  undefined8 unaff_x21;
  undefined8 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_b0 [128];
  
  auVar20._8_8_ = param_2;
  auVar20._0_8_ = param_1;
  if (*(char *)(param_2 + 0x17) == '\n') {
    puVar15 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 10)) {
      if (bVar2 < 0x28) {
        if (bVar2 == 5) {
          FUN_0121c8d0(puVar14);
        }
        else if (bVar2 == 0) {
          FUN_0121c4d4(puVar14);
        }
      }
      uVar12 = *puVar15;
      uVar11 = *(undefined4 *)(puVar15 + 1);
      *(undefined1 *)(param_1 + 0x17) = 10;
      puVar13 = &DAT_002bc31a;
      *puVar14 = uVar12;
LAB_00b25a84:
      *(undefined4 *)(puVar14 + 1) = uVar11;
      *(undefined4 *)(puVar15 + 1) = 0;
      *puVar15 = puVar13;
      return;
    }
    uVar11 = *(undefined4 *)(puVar15 + 1);
    uVar12 = *puVar15;
    puVar13 = &DAT_002bc31a;
LAB_00b259d0:
    *(undefined4 *)(puVar14 + 1) = uVar11;
    *puVar14 = uVar12;
    *puVar15 = puVar13;
    *(undefined4 *)(puVar15 + 1) = 0;
    return;
  }
  if (*(char *)(param_2 + 0x17) == '\t') {
    puVar15 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 9)) {
      if (bVar2 < 0x28) {
        if (bVar2 == 5) {
          FUN_0121c8d0(puVar14);
        }
        else if (bVar2 == 0) {
          FUN_0121c4d4(puVar14);
        }
      }
      uVar12 = *puVar15;
      uVar11 = *(undefined4 *)(puVar15 + 1);
      *(undefined1 *)(param_1 + 0x17) = 9;
      *puVar14 = uVar12;
      puVar13 = &DAT_002cc260;
      goto LAB_00b25a84;
    }
    uVar11 = *(undefined4 *)(puVar15 + 1);
    uVar12 = *puVar15;
    puVar13 = &DAT_002cc260;
    goto LAB_00b259d0;
  }
  if (*(char *)(param_2 + 0x17) == '\f') {
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 0xc)) {
      if (bVar2 < 0x28) {
        if (bVar2 == 5) {
          FUN_0121c8d0(puVar14);
        }
        else if (bVar2 == 0) {
          FUN_0121c4d4(puVar14);
        }
      }
      *(undefined1 *)(param_1 + 0x17) = 0xc;
    }
    *puVar14 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    return;
  }
  if (*(char *)(param_2 + 0x17) == '\v') {
    puVar15 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0xb)) {
      uVar12 = *puVar15;
      *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
      *puVar14 = uVar12;
      *puVar15 = &DAT_002cc260;
      *(undefined4 *)(puVar15 + 1) = 0;
      return;
    }
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar14);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar14);
      }
    }
    uVar12 = *puVar15;
    uVar11 = *(undefined4 *)(puVar15 + 1);
    *(undefined1 *)(param_1 + 0x17) = 0xb;
    *puVar14 = uVar12;
    *(undefined4 *)(puVar14 + 1) = uVar11;
    *(undefined4 *)(puVar15 + 1) = 0;
    *puVar15 = &DAT_002cc260;
    return;
  }
  if (*(char *)(param_2 + 0x17) == '\x0e') {
    puVar15 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0xe)) goto LAB_00b25cb8;
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar14);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar14);
      }
    }
    uVar10 = 0xe;
  }
  else {
    if (*(char *)(param_2 + 0x17) != '\r') {
      puVar4 = auStack_b0 + 0x80;
      puVar16 = auStack_b0 + 0x80;
      if (*(char *)(param_2 + 0x17) == '\x0f') {
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 0xf)) {
          if (bVar2 < 0x28) {
            if (bVar2 == 5) {
              FUN_0121c8d0(puVar14);
            }
            else if (bVar2 == 0) {
              FUN_0121c4d4(puVar14);
            }
          }
          *(undefined1 *)(param_1 + 0x17) = 0xf;
        }
        *puVar14 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        return;
      }
      if (*(char *)(param_2 + 0x17) == '\x10') {
        if (*(char *)(param_1 + 0x17) != '\0') {
          FUN_0121c8d0(param_1 + 7U & 0xfffffffffffffff8);
        }
        unaff_x30 = 0xb25d8c;
        auVar20 = FUN_0121c4d4();
      }
      else {
        puVar4 = (undefined1 *)register0x00000008;
        param_1 = unaff_x19;
        puVar16 = unaff_x29;
      }
      lVar8 = auVar20._8_8_;
      lVar7 = auVar20._0_8_;
      *(undefined1 **)(puVar4 + -0x30) = puVar16;
      *(undefined8 *)(puVar4 + -0x28) = unaff_x30;
      *(undefined8 *)(puVar4 + -0x20) = unaff_x21;
      *(undefined8 *)(puVar4 + -0x10) = unaff_x20;
      *(long *)(puVar4 + -8) = param_1;
      if (*(char *)(lVar8 + 0x17) == '\x12') {
        puVar15 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(lVar7 + 0x17);
        puVar14 = (undefined8 *)(lVar7 + 7U & 0xfffffffffffffff8);
        if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x12)) goto LAB_00b25e68;
        if (bVar2 < 0x28) {
          if (bVar2 == 5) {
            FUN_0121c8d0(puVar14);
          }
          else if (bVar2 == 0) {
            FUN_0121c4d4(puVar14);
          }
        }
        uVar10 = 0x12;
      }
      else {
        if (*(char *)(lVar8 + 0x17) != '\x11') {
          *(undefined8 *)(puVar4 + -0x30) = *(undefined8 *)(puVar4 + -0x30);
          *(undefined8 *)(puVar4 + -0x28) = *(undefined8 *)(puVar4 + -0x28);
          *(undefined8 *)(puVar4 + -0x20) = *(undefined8 *)(puVar4 + -0x20);
          *(undefined8 *)(puVar4 + -0x10) = *(undefined8 *)(puVar4 + -0x10);
          *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
          if (*(char *)(lVar8 + 0x17) == '\x14') {
            puVar16 = (undefined1 *)(lVar8 + 7U & 0xfffffffffffffff8);
            bVar2 = *(byte *)(lVar7 + 0x17);
            puVar4 = (undefined1 *)(lVar7 + 7U & 0xfffffffffffffff8);
            if ((puVar4 != (undefined1 *)0x0) && (bVar2 == 0x14)) goto LAB_00b25f5c;
            if (bVar2 < 0x28) {
              if (bVar2 == 5) {
                FUN_0121c8d0(puVar4);
              }
              else if (bVar2 == 0) {
                FUN_0121c4d4(puVar4);
              }
            }
            uVar10 = 0x14;
          }
          else {
            if (*(char *)(lVar8 + 0x17) != '\x13') {
              *(undefined8 *)(puVar4 + -0x30) = *(undefined8 *)(puVar4 + -0x30);
              *(undefined8 *)(puVar4 + -0x28) = *(undefined8 *)(puVar4 + -0x28);
              *(undefined8 *)(puVar4 + -0x20) = *(undefined8 *)(puVar4 + -0x20);
              *(undefined8 *)(puVar4 + -0x10) = *(undefined8 *)(puVar4 + -0x10);
              *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
              if (*(char *)(lVar8 + 0x17) == '\x16') {
                puVar17 = (undefined4 *)(lVar8 + 7U & 0xfffffffffffffff8);
                bVar2 = *(byte *)(lVar7 + 0x17);
                puVar13 = (undefined4 *)(lVar7 + 7U & 0xfffffffffffffff8);
                if ((puVar13 != (undefined4 *)0x0) && (bVar2 == 0x16)) goto LAB_00b26050;
                if (bVar2 < 0x28) {
                  if (bVar2 == 5) {
                    FUN_0121c8d0(puVar13);
                  }
                  else if (bVar2 == 0) {
                    FUN_0121c4d4(puVar13);
                  }
                }
                uVar10 = 0x16;
              }
              else {
                if (*(char *)(lVar8 + 0x17) != '\x15') {
                  *(undefined8 *)(puVar4 + -0x30) = *(undefined8 *)(puVar4 + -0x30);
                  *(undefined8 *)(puVar4 + -0x28) = *(undefined8 *)(puVar4 + -0x28);
                  *(undefined8 *)(puVar4 + -0x20) = *(undefined8 *)(puVar4 + -0x20);
                  *(undefined8 *)(puVar4 + -0x10) = *(undefined8 *)(puVar4 + -0x10);
                  *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
                  if (*(char *)(lVar8 + 0x17) == '\x18') {
                    bVar2 = *(byte *)(lVar7 + 0x17);
                    puVar1 = (undefined2 *)(lVar7 + 7U & 0xfffffffffffffff8);
                    if ((puVar1 == (undefined2 *)0x0) || (bVar2 != 0x18)) {
                      if (bVar2 < 0x28) {
                        if (bVar2 == 5) {
                          FUN_0121c8d0(puVar1);
                        }
                        else if (bVar2 == 0) {
                          FUN_0121c4d4(puVar1);
                        }
                      }
                      *(undefined1 *)(lVar7 + 0x17) = 0x18;
                    }
                    *puVar1 = *(undefined2 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    return;
                  }
                  if (*(char *)(lVar8 + 0x17) == '\x17') {
                    bVar2 = *(byte *)(lVar7 + 0x17);
                    puVar4 = (undefined1 *)(lVar7 + 7U & 0xfffffffffffffff8);
                    if ((puVar4 == (undefined1 *)0x0) || (bVar2 != 0x17)) {
                      if (bVar2 < 0x28) {
                        if (bVar2 == 5) {
                          FUN_0121c8d0(puVar4);
                        }
                        else if (bVar2 == 0) {
                          FUN_0121c4d4(puVar4);
                        }
                      }
                      *(undefined1 *)(lVar7 + 0x17) = 0x17;
                    }
                    *puVar4 = *(undefined1 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    return;
                  }
                  uVar18 = *(undefined8 *)(puVar4 + -0x20);
                  uVar12 = *(undefined8 *)(puVar4 + -0x10);
                  puVar5 = puVar4 + -0x30;
                  puVar16 = puVar4 + -0x30;
                  *(undefined8 *)(puVar4 + -0x30) = *(undefined8 *)(puVar4 + -0x30);
                  *(undefined8 *)(puVar4 + -0x28) = *(undefined8 *)(puVar4 + -0x28);
                  *(undefined8 *)(puVar4 + -0x20) = uVar18;
                  *(undefined8 *)(puVar4 + -0x10) = uVar12;
                  *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
                  if (*(char *)(lVar8 + 0x17) == '\x1a') {
                    bVar2 = *(byte *)(lVar7 + 0x17);
                    puVar14 = (undefined8 *)(lVar7 + 7U & 0xfffffffffffffff8);
                    if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 0x1a)) {
                      if (bVar2 < 0x28) {
                        if (bVar2 == 5) {
                          FUN_0121c8d0(puVar14);
                        }
                        else if (bVar2 == 0) {
                          FUN_0121c4d4(puVar14);
                        }
                      }
                      *(undefined1 *)(lVar7 + 0x17) = 0x1a;
                    }
                    *puVar14 = *(undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    return;
                  }
                  if (*(char *)(lVar8 + 0x17) == '\x19') {
                    if (*(char *)(lVar7 + 0x17) != '\0') {
                      FUN_0121c8d0(lVar7 + 7U & 0xfffffffffffffff8);
                    }
                    uVar19 = 0xb26224;
                    auVar20 = FUN_0121c4d4();
                  }
                  else {
                    uVar18 = *(undefined8 *)(puVar4 + -0x20);
                    uVar12 = *(undefined8 *)(puVar4 + -0x10);
                    lVar7 = *(long *)(puVar4 + -8);
                    puVar16 = *(undefined1 **)(puVar4 + -0x30);
                    uVar19 = *(undefined8 *)(puVar4 + -0x28);
                    puVar5 = puVar4;
                  }
                  lVar8 = auVar20._0_8_;
                  puVar6 = puVar5 + -0x30;
                  puVar4 = puVar5 + -0x30;
                  *(undefined1 **)(puVar5 + -0x30) = puVar16;
                  *(undefined8 *)(puVar5 + -0x28) = uVar19;
                  *(undefined8 *)(puVar5 + -0x20) = uVar18;
                  *(undefined8 *)(puVar5 + -0x10) = uVar12;
                  *(long *)(puVar5 + -8) = lVar7;
                  cVar3 = *(char *)(auVar20._8_8_ + 0x17);
                  if (cVar3 == '\x1c') {
                    bVar2 = *(byte *)(lVar8 + 0x17);
                    puVar1 = (undefined2 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    if ((puVar1 == (undefined2 *)0x0) || (bVar2 != 0x1c)) {
                      if (bVar2 < 0x28) {
                        if (bVar2 == 5) {
                          FUN_0121c8d0(puVar1);
                        }
                        else if (bVar2 == 0) {
                          FUN_0121c4d4(puVar1);
                        }
                      }
                      *(undefined1 *)(lVar8 + 0x17) = 0x1c;
                    }
                    *puVar1 = *(undefined2 *)(auVar20._8_8_ + 7U & 0xfffffffffffffff8);
                    return;
                  }
                  if (cVar3 == '\x1b') {
                    if (*(char *)(lVar8 + 0x17) != '\0') {
                      FUN_0121c8d0(lVar8 + 7U & 0xfffffffffffffff8);
                    }
                    uVar19 = 0xb262e0;
                    auVar20 = FUN_0121c4d4();
                  }
                  else {
                    uVar18 = *(undefined8 *)(puVar5 + -0x20);
                    uVar12 = *(undefined8 *)(puVar5 + -0x10);
                    lVar8 = *(long *)(puVar5 + -8);
                    puVar4 = *(undefined1 **)(puVar5 + -0x30);
                    uVar19 = *(undefined8 *)(puVar5 + -0x28);
                    puVar6 = puVar5;
                  }
                  lVar7 = auVar20._0_8_;
                  puVar5 = puVar6 + -0x30;
                  puVar16 = puVar6 + -0x30;
                  *(undefined1 **)(puVar6 + -0x30) = puVar4;
                  *(undefined8 *)(puVar6 + -0x28) = uVar19;
                  *(undefined8 *)(puVar6 + -0x20) = uVar18;
                  *(undefined8 *)(puVar6 + -0x10) = uVar12;
                  *(long *)(puVar6 + -8) = lVar8;
                  cVar3 = *(char *)(auVar20._8_8_ + 0x17);
                  if (cVar3 == '\x1e') {
                    bVar2 = *(byte *)(lVar7 + 0x17);
                    puVar14 = (undefined8 *)(lVar7 + 7U & 0xfffffffffffffff8);
                    if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 0x1e)) {
                      if (bVar2 < 0x28) {
                        if (bVar2 == 5) {
                          FUN_0121c8d0(puVar14);
                        }
                        else if (bVar2 == 0) {
                          FUN_0121c4d4(puVar14);
                        }
                      }
                      *(undefined1 *)(lVar7 + 0x17) = 0x1e;
                    }
                    *puVar14 = *(undefined8 *)(auVar20._8_8_ + 7U & 0xfffffffffffffff8);
                    return;
                  }
                  if (cVar3 == '\x1d') {
                    if (*(char *)(lVar7 + 0x17) != '\0') {
                      FUN_0121c8d0(lVar7 + 7U & 0xfffffffffffffff8);
                    }
                    uVar19 = 0xb2639c;
                    auVar20 = FUN_0121c4d4();
                  }
                  else {
                    uVar18 = *(undefined8 *)(puVar6 + -0x20);
                    uVar12 = *(undefined8 *)(puVar6 + -0x10);
                    lVar7 = *(long *)(puVar6 + -8);
                    puVar16 = *(undefined1 **)(puVar6 + -0x30);
                    uVar19 = *(undefined8 *)(puVar6 + -0x28);
                    puVar5 = puVar6;
                  }
                  puVar6 = puVar5 + -0x10;
                  puVar4 = puVar5 + -0x10;
                  *(undefined1 **)(puVar5 + -0x10) = puVar16;
                  *(undefined8 *)(puVar5 + -8) = uVar19;
                  cVar3 = *(char *)(auVar20._8_8_ + 0x17);
                  if ((cVar3 == ' ') || (cVar3 == '\x1f')) {
                    if (*(char *)(auVar20._0_8_ + 0x17) != '\0') {
                      FUN_0121c8d0(auVar20._0_8_ + 7U & 0xfffffffffffffff8);
                    }
                    uVar19 = 0xb263d8;
                    auVar20 = FUN_0121c4d4();
                  }
                  else {
                    puVar4 = *(undefined1 **)(puVar5 + -0x10);
                    uVar19 = *(undefined8 *)(puVar5 + -8);
                    puVar6 = puVar5;
                  }
                  lVar9 = auVar20._8_8_;
                  lVar8 = auVar20._0_8_;
                  *(undefined1 **)(puVar6 + -0x30) = puVar4;
                  *(undefined8 *)(puVar6 + -0x28) = uVar19;
                  *(undefined8 *)(puVar6 + -0x20) = uVar18;
                  *(undefined8 *)(puVar6 + -0x10) = uVar12;
                  *(long *)(puVar6 + -8) = lVar7;
                  if (*(char *)(lVar9 + 0x17) == '\"') {
                    puVar15 = (undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                    bVar2 = *(byte *)(lVar8 + 0x17);
                    puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x22)) goto LAB_00b264b4;
                    if (bVar2 < 0x28) {
                      if (bVar2 == 5) {
                        FUN_0121c8d0(puVar14);
                      }
                      else if (bVar2 == 0) {
                        FUN_0121c4d4(puVar14);
                      }
                    }
                    uVar10 = 0x22;
                  }
                  else {
                    if (*(char *)(lVar9 + 0x17) != '!') {
                      *(undefined8 *)(puVar6 + -0x30) = *(undefined8 *)(puVar6 + -0x30);
                      *(undefined8 *)(puVar6 + -0x28) = *(undefined8 *)(puVar6 + -0x28);
                      *(undefined8 *)(puVar6 + -0x20) = *(undefined8 *)(puVar6 + -0x20);
                      *(undefined8 *)(puVar6 + -0x10) = *(undefined8 *)(puVar6 + -0x10);
                      *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
                      if (*(char *)(lVar9 + 0x17) == '$') {
                        bVar2 = *(byte *)(lVar8 + 0x17);
                        puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                        if ((puVar14 == (undefined8 *)0x0) || (bVar2 != 0x24)) {
                          if (bVar2 < 0x28) {
                            if (bVar2 == 5) {
                              FUN_0121c8d0(puVar14);
                            }
                            else if (bVar2 == 0) {
                              FUN_0121c4d4(puVar14);
                            }
                          }
                          *(undefined1 *)(lVar8 + 0x17) = 0x24;
                        }
                        *puVar14 = *(undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                        return;
                      }
                      if (*(char *)(lVar9 + 0x17) == '#') {
                        bVar2 = *(byte *)(lVar8 + 0x17);
                        puVar13 = (undefined4 *)(lVar8 + 7U & 0xfffffffffffffff8);
                        if ((puVar13 == (undefined4 *)0x0) || (bVar2 != 0x23)) {
                          if (bVar2 < 0x28) {
                            if (bVar2 == 5) {
                              FUN_0121c8d0(puVar13);
                            }
                            else if (bVar2 == 0) {
                              FUN_0121c4d4(puVar13);
                            }
                          }
                          *(undefined1 *)(lVar8 + 0x17) = 0x23;
                        }
                        *puVar13 = *(undefined4 *)(lVar9 + 7U & 0xfffffffffffffff8);
                        return;
                      }
                      *(undefined8 *)(puVar6 + -0x30) = *(undefined8 *)(puVar6 + -0x30);
                      *(undefined8 *)(puVar6 + -0x28) = *(undefined8 *)(puVar6 + -0x28);
                      *(undefined8 *)(puVar6 + -0x20) = *(undefined8 *)(puVar6 + -0x20);
                      *(undefined8 *)(puVar6 + -0x10) = *(undefined8 *)(puVar6 + -0x10);
                      *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
                      cVar3 = *(char *)(lVar9 + 0x17);
                      if (cVar3 == '\'') {
                        puVar15 = (undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                        bVar2 = *(byte *)(lVar8 + 0x17);
                        puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                        if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x27)) goto LAB_00b26704;
                        if (bVar2 < 0x28) {
                          if (bVar2 == 5) {
                            FUN_0121c8d0(puVar14);
                          }
                          else if (bVar2 == 0) {
                            FUN_0121c4d4(puVar14);
                            uVar10 = 0x27;
                            goto LAB_00b26700;
                          }
                        }
                        uVar10 = 0x27;
                      }
                      else if (cVar3 == '&') {
                        puVar15 = (undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                        bVar2 = *(byte *)(lVar8 + 0x17);
                        puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                        if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x26)) goto LAB_00b26704;
                        if (bVar2 < 0x28) {
                          if (bVar2 == 5) {
                            FUN_0121c8d0(puVar14);
                          }
                          else if (bVar2 == 0) {
                            FUN_0121c4d4(puVar14);
                          }
                        }
                        uVar10 = 0x26;
                      }
                      else {
                        if (cVar3 != '%') {
                          FUN_00b251c8(lVar8);
                          return;
                        }
                        puVar15 = (undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                        bVar2 = *(byte *)(lVar8 + 0x17);
                        puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                        if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x25)) goto LAB_00b26704;
                        if (bVar2 < 0x28) {
                          if (bVar2 == 5) {
                            FUN_0121c8d0(puVar14);
                          }
                          else if (bVar2 == 0) {
                            FUN_0121c4d4(puVar14);
                          }
                        }
                        uVar10 = 0x25;
                      }
LAB_00b26700:
                      *(undefined1 *)(lVar8 + 0x17) = uVar10;
LAB_00b26704:
                      *puVar14 = *puVar15;
                      return;
                    }
                    puVar15 = (undefined8 *)(lVar9 + 7U & 0xfffffffffffffff8);
                    bVar2 = *(byte *)(lVar8 + 0x17);
                    puVar14 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
                    if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x21)) goto LAB_00b264b4;
                    if (bVar2 < 0x28) {
                      if (bVar2 == 5) {
                        FUN_0121c8d0(puVar14);
                      }
                      else if (bVar2 == 0) {
                        FUN_0121c4d4(puVar14);
                      }
                    }
                    uVar10 = 0x21;
                  }
                  *(undefined1 *)(lVar8 + 0x17) = uVar10;
LAB_00b264b4:
                  *puVar14 = *puVar15;
                  return;
                }
                puVar17 = (undefined4 *)(lVar8 + 7U & 0xfffffffffffffff8);
                bVar2 = *(byte *)(lVar7 + 0x17);
                puVar13 = (undefined4 *)(lVar7 + 7U & 0xfffffffffffffff8);
                if ((puVar13 != (undefined4 *)0x0) && (bVar2 == 0x15)) goto LAB_00b26050;
                if (bVar2 < 0x28) {
                  if (bVar2 == 5) {
                    FUN_0121c8d0(puVar13);
                  }
                  else if (bVar2 == 0) {
                    FUN_0121c4d4(puVar13);
                  }
                }
                uVar10 = 0x15;
              }
              *(undefined1 *)(lVar7 + 0x17) = uVar10;
LAB_00b26050:
              *puVar13 = *puVar17;
              return;
            }
            puVar16 = (undefined1 *)(lVar8 + 7U & 0xfffffffffffffff8);
            bVar2 = *(byte *)(lVar7 + 0x17);
            puVar4 = (undefined1 *)(lVar7 + 7U & 0xfffffffffffffff8);
            if ((puVar4 != (undefined1 *)0x0) && (bVar2 == 0x13)) goto LAB_00b25f5c;
            if (bVar2 < 0x28) {
              if (bVar2 == 5) {
                FUN_0121c8d0(puVar4);
              }
              else if (bVar2 == 0) {
                FUN_0121c4d4(puVar4);
              }
            }
            uVar10 = 0x13;
          }
          *(undefined1 *)(lVar7 + 0x17) = uVar10;
LAB_00b25f5c:
          *puVar4 = *puVar16;
          return;
        }
        puVar15 = (undefined8 *)(lVar8 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(lVar7 + 0x17);
        puVar14 = (undefined8 *)(lVar7 + 7U & 0xfffffffffffffff8);
        if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0x11)) goto LAB_00b25e68;
        if (bVar2 < 0x28) {
          if (bVar2 == 5) {
            FUN_0121c8d0(puVar14);
          }
          else if (bVar2 == 0) {
            FUN_0121c4d4(puVar14);
          }
        }
        uVar10 = 0x11;
      }
      *(undefined1 *)(lVar7 + 0x17) = uVar10;
LAB_00b25e68:
      *puVar14 = *puVar15;
      return;
    }
    puVar15 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar14 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar14 != (undefined8 *)0x0) && (bVar2 == 0xd)) goto LAB_00b25cb8;
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar14);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar14);
      }
    }
    uVar10 = 0xd;
  }
  *(undefined1 *)(param_1 + 0x17) = uVar10;
LAB_00b25cb8:
  *puVar14 = *puVar15;
  return;
}

