// rea decompile_all
// name: FUN_0045cb78
// address: 0x45cb78
// body: available
// range: 0x45cb78-0x45d29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045cb78(ulong *param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  long extraout_x8;
  undefined8 *puVar11;
  long extraout_x9;
  long *plVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined8 *puVar23;
  ulong local_70;
  long local_68;
  
  uVar15 = *param_1;
  FUN_0045ca90();
  FUN_0045d86c(uVar15,"Unlock");
  if (((uint)uVar15 >> 4 & 1) != 0) {
    uVar4 = 8;
    if ((uVar15 & 8) == 0) {
      uVar4 = 9;
    }
    FUN_0045d678(param_1,uVar4);
  }
  local_68 = 1;
  if (((param_2 != 0) && (FUN_0045df10(), extraout_x9 != 0)) &&
     (*(char *)(extraout_x8 + 0x14) != '\x01')) {
    FUN_0045de04();
    FUN_0045ddf8();
    FUN_00464c60(3,extraout_x1_03,0x867);
  }
  puVar23 = (undefined8 *)0x0;
  uVar4 = 0;
  local_70 = 0;
  puVar21 = (undefined8 *)0x0;
  puVar17 = (undefined8 *)0x0;
  puVar8 = (undefined8 *)0x0;
LAB_0045cc0c:
  do {
    puVar5 = puVar17;
    uVar15 = *param_1;
    uVar14 = (uint)uVar15;
    if ((((uVar14 >> 3 & 1) == 0) || (param_2 != 0)) || ((uVar15 & 6) == 4)) {
      if ((param_2 == 0) && ((uVar15 & 5) == 1)) {
        lVar18 = -0x101;
        if (0x1ff < uVar15) {
          lVar18 = -0x100;
        }
        while (*param_1 == uVar15) {
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar3) {
            *param_1 = lVar18 + uVar15;
            cVar1 = ExclusiveMonitorsStatus();
          }
          if (cVar1 == '\0') {
            return;
          }
        }
        goto LAB_0045cc98;
      }
      if ((uVar14 >> 6 & 1) == 0) {
        do {
          if (*param_1 != uVar15) goto LAB_0045cc98;
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar3) {
            *param_1 = uVar15 | 0x40;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((uVar14 >> 2 & 1) == 0) {
          if (param_2 == 0) {
            FUN_0045de04();
            FUN_0045ddf8();
            FUN_00464c60(3,extraout_x1_06,0x885);
          }
          bVar3 = true;
          do {
            while( true ) {
              uVar6 = *param_1;
              uVar15 = uVar6 - 0x100;
              if ((long)uVar6 < 0x100) {
                uVar15 = uVar6;
              }
              if (bVar3) {
                bVar3 = *(long *)(param_2 + 0x28) == 0;
                uVar7 = FUN_0045d904(0,param_2,uVar15,2);
              }
              else {
                bVar3 = false;
                uVar7 = 0;
              }
              uVar14 = 0xffffffde;
              if ((uVar6 & 0xfffffffffffffe08) != 0) {
                uVar14 = 0xffffffd7;
              }
              uVar15 = uVar15 & 0xffffffffffffff00;
              if (uVar7 != 0) {
                uVar15 = uVar7 | 4;
              }
              if (*param_1 == uVar6) break;
              ClearExclusiveLocal();
            }
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar2) {
              *param_1 = uVar15 | (ulong)((uint)uVar6 & uVar14) & 0x9f;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          param_2 = 0;
          goto LAB_0045d12c;
        }
        puVar17 = (undefined8 *)(uVar15 & 0xffffffffffffff00);
        if (((uVar15 & 1) != 0) && (0x100 < (long)(puVar17[5] & 0xffffffffffffff00))) {
          puVar17[5] = puVar17[5] - 0x100;
          if (param_2 != 0) {
            uVar6 = FUN_0045de58();
            if (uVar6 == 0) {
              FUN_0045de48();
              FUN_0045de38();
              FUN_00464c60(3,extraout_x1_07,0x8b2);
            }
            param_2 = 0;
            uVar15 = uVar15 & 0xff | uVar6 | 4;
          }
          goto LAB_0045d128;
        }
        if (puVar5 != (undefined8 *)0x0) {
          if (*(char *)((long)puVar17 + 0x13) == '\0') {
            FUN_0045de04();
            FUN_0045ddf8(3,extraout_x1_00,0x8be);
            FUN_00464c60();
          }
          if (*(char *)(puVar5 + 2) == '\0') {
            *(undefined1 *)(puVar5 + 2) = 1;
            if (puVar5[1] != 0) {
              FUN_0045de04();
              FUN_0045ddf8(3,extraout_x1_01,0x8c4);
              FUN_00464c60();
            }
            if (puVar5 != puVar17) {
              uVar20 = *puVar5;
              uVar6 = FUN_0045c4f4(puVar5,uVar20);
              if ((uVar6 & 1) != 0) {
                puVar5[1] = uVar20;
              }
            }
          }
        }
        puVar11 = (undefined8 *)*puVar17;
        puVar19 = puVar17;
        if ((*(undefined **)puVar11[4] == &DAT_00148728) &&
           ((plVar12 = (long *)((undefined8 *)puVar11[4])[1], plVar12 == (long *)0x0 ||
            (*plVar12 == 0)))) {
          *(undefined1 *)((long)puVar11 + 0x11) = 1;
          local_70 = 0x20;
        }
        else {
          if ((puVar8 == (undefined8 *)0x0) ||
             (!(puVar5 == puVar17 || *(undefined **)puVar8[4] == &DAT_00148728))) {
            if (puVar5 == puVar17) {
              puVar5[5] = 0;
              *(undefined1 *)((long)puVar5 + 0x13) = 0;
              if (param_2 == 0) {
                uVar15 = uVar15 & 0xffffffffffffffd6;
              }
              else {
                uVar7 = FUN_0045d904(puVar5,param_2,uVar15,2);
                uVar6 = 0;
                if (uVar7 != 0) {
                  uVar6 = uVar7 | 4;
                }
                param_2 = 0;
                uVar15 = uVar6 | uVar15 & 0xd6;
              }
              goto LAB_0045d128;
            }
            if (puVar5 != (undefined8 *)0x0) {
              puVar19 = puVar5;
            }
            puVar19 = (undefined8 *)*puVar19;
            *(undefined1 *)(puVar17 + 2) = 0;
            if (puVar17[1] != 0) {
              FUN_0045de04();
              FUN_0045ddf8(3,extraout_x1,0x904);
              FUN_00464c60();
            }
            *(undefined1 *)((long)puVar17 + 0x13) = 1;
            *param_1 = uVar15;
            while (puVar5 != puVar17) {
              *(undefined1 *)((long)puVar19 + 0x11) = 0;
              puVar11 = *(undefined8 **)(puVar19[4] + 8);
              if (puVar11 == (undefined8 *)0x0) {
LAB_0045cd8c:
                if (puVar8 == (undefined8 *)0x0) {
                  *(undefined1 *)((long)puVar19 + 0x11) = 1;
                  puVar8 = puVar19;
                  puVar21 = puVar5;
                  if (*(undefined **)puVar19[4] == &DAT_00148728) {
                    local_70 = 0x20;
                    break;
                  }
                }
                else {
                  if (*(undefined **)puVar19[4] != &DAT_00148750) {
                    local_70 = 0x20;
                    goto LAB_0045cde8;
                  }
                  *(undefined1 *)((long)puVar19 + 0x11) = 1;
                }
LAB_0045cdf0:
                puVar5 = puVar19;
              }
              else {
                if (puVar11 != puVar23) {
                  if (((code *)*puVar11 == (code *)0x0) ||
                     (uVar15 = (*(code *)*puVar11)(), (uVar15 & 1) != 0)) goto LAB_0045cd8c;
                  puVar23 = *(undefined8 **)(puVar19[4] + 8);
                }
LAB_0045cde8:
                if (*(char *)((long)puVar19 + 0x11) != '\0') goto LAB_0045cdf0;
                puVar5 = (undefined8 *)FUN_0045c530(puVar19);
              }
              if (puVar5 != puVar17) {
                puVar19 = (undefined8 *)*puVar5;
              }
            }
            goto LAB_0045cc0c;
          }
          if (puVar21 != (undefined8 *)0x0) {
            puVar19 = puVar21;
          }
          puVar11 = puVar8;
        }
        if ((undefined8 *)*puVar19 != puVar11) {
          FUN_0045de04();
          FUN_0045ddf8();
          FUN_00464c60(3,extraout_x1_04,0x941);
        }
        bVar3 = false;
        plVar12 = &local_68;
        break;
      }
    }
    else {
      while (*param_1 == uVar15) {
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = uVar15 & 0xffffffffffffffd7;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 == '\0') {
          return;
        }
      }
LAB_0045cc98:
      ClearExclusiveLocal();
    }
    uVar4 = FUN_0045c1cc(uVar4,0);
    puVar17 = puVar5;
  } while( true );
LAB_0045d00c:
  plVar22 = (long *)*puVar19;
  if (*(char *)((long)plVar22 + 0x11) == '\0') {
    puVar19 = (undefined8 *)FUN_0045c530(plVar22);
    bVar3 = true;
  }
  else {
    if (puVar19[1] != 0) {
      FUN_0045de04();
      FUN_0045ddf8(3,extraout_x1_02,0x430);
      FUN_00464c60();
    }
    puVar8 = (undefined8 *)FUN_0045c568(puVar17,puVar19);
    *plVar22 = *plVar12;
    *plVar12 = (long)plVar22;
    plVar12 = plVar22;
    if (puVar8 != puVar17 || *(undefined **)plVar22[4] == &DAT_00148728) {
      puVar17 = puVar8;
      goto LAB_0045d0a0;
    }
  }
  if ((puVar19 == puVar17) && (bVar3)) {
LAB_0045d0a0:
    if (param_2 != 0) {
      puVar17 = (undefined8 *)FUN_0045de58();
    }
    if (local_68 == 1) {
      FUN_0045de04();
      FUN_0045ddf8();
      FUN_00464c60(3,extraout_x1_05,0x958);
    }
    if (puVar17 == (undefined8 *)0x0) {
      param_2 = 0;
      uVar15 = uVar15 & 0x10 | 2;
    }
    else {
      puVar17[5] = 0;
      *(undefined1 *)((long)puVar17 + 0x13) = 0;
      uVar15 = uVar15 & 0x10 | local_70 | (ulong)puVar17 | 6;
      param_2 = FUN_0044fc68();
      *(undefined1 *)(param_2 + 0x58) = 1;
    }
LAB_0045d128:
    *param_1 = uVar15;
LAB_0045d12c:
    lVar18 = local_68;
    if (local_68 != 1) {
      lVar9 = thunk_FUN_00465890();
      lVar16 = 0;
      lVar10 = lVar9;
      do {
        if (*(char *)(lVar18 + 0x12) == '\0') {
          lVar13 = *(long *)(*(long *)(lVar18 + 0x20) + 0x30);
          *(long *)(*(long *)(lVar18 + 0x20) + 0x30) = lVar9;
          lVar16 = (lVar16 + lVar9) - lVar13;
        }
        lVar10 = FUN_0045c67c(lVar10,lVar18);
        lVar18 = lVar10;
      } while (lVar10 != 1);
      local_68 = 1;
      if (0 < lVar16) {
        (*(code *)PTR_FUN_004a16d8)("slow release",param_1,lVar16);
        (*(code *)PTR_FUN_004a16c8)(lVar16);
      }
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 0x58) = 0;
    }
    return;
  }
  goto LAB_0045d00c;
}

