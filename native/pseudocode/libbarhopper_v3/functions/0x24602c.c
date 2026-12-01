// rea decompile_all
// name: FUN_0024602c
// address: 0x24602c
// body: available
// range: 0x24602c-0x246c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024602c(long param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  long *plVar3;
  byte *pbVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 uVar15;
  char *pcVar16;
  int extraout_w8;
  int extraout_w8_00;
  long lVar17;
  ulong uVar18;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong extraout_x8_05;
  ulong uVar19;
  code *extraout_x8_06;
  code *extraout_x8_07;
  code *extraout_x8_08;
  long extraout_x8_09;
  code *extraout_x8_10;
  code *extraout_x8_11;
  code *pcVar20;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  long lVar21;
  long extraout_x9_04;
  long extraout_x9_05;
  long extraout_x9_06;
  long extraout_x9_07;
  undefined8 extraout_x9_08;
  undefined8 extraout_x9_09;
  undefined8 extraout_x9_10;
  undefined8 extraout_x9_11;
  undefined8 extraout_x9_12;
  long extraout_x9_13;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 extraout_x11_02;
  undefined8 extraout_x11_03;
  long *extraout_x11_04;
  long *extraout_x11_05;
  long *extraout_x11_06;
  ulong uVar22;
  undefined8 extraout_x11_07;
  undefined8 extraout_x11_08;
  undefined8 extraout_x11_09;
  undefined8 extraout_x11_10;
  undefined8 extraout_x11_11;
  int *piVar23;
  long unaff_x23;
  long lVar24;
  long lVar25;
  long unaff_x26;
  int *piVar26;
  undefined8 uVar27;
  ulong *puVar28;
  undefined1 auVar29 [16];
  undefined8 local_100;
  long local_f8 [3];
  long local_e0;
  long lStack_d8;
  undefined1 auStack_c8 [56];
  long local_90;
  long local_88;
  char local_80;
  long local_70;
  
  if (*(long *)(*(long *)(param_1 + 8) + 8) < 0x1f) {
    bVar5 = false;
  }
  else {
    bVar5 = *(long *)(*(long *)(param_1 + 8) + 0x208) != 0;
  }
  FUN_00245158(auStack_c8,param_3[8]);
  lVar17 = *(long *)(param_1 + 8);
  uVar6 = *(long *)(lVar17 + 8) == 0x1f;
  if ((0x1e < *(long *)(lVar17 + 8)) && (local_80 == '\0')) {
    FUN_001bdb2c(&local_e0,*param_2);
    lVar17 = 0x48;
    for (uVar18 = 0; uVar22 = lStack_d8 - local_e0 >> 2, uVar6 = uVar18 == uVar22, uVar18 < uVar22;
        uVar18 = uVar18 + 1) {
      puVar1 = (undefined4 *)(param_2[2] + lVar17);
      lVar17 = lVar17 + 0x70;
      *(undefined4 *)(local_e0 + uVar18 * 4) = *puVar1;
    }
    unaff_x23 = param_1 + 0x80;
    uVar18 = FUN_00246c80(unaff_x23,&local_e0);
    if ((uVar18 & 1) == 0) {
      FUN_001c44e0(unaff_x23,&local_e0);
      FUN_001ab3e8(&local_e0);
      lVar17 = *(long *)(param_1 + 8);
      goto LAB_00246120;
    }
    FUN_001ab3e8(&local_e0);
    bVar5 = false;
LAB_0024646c:
    iVar12 = *(int *)(param_1 + 0x180);
    iVar11 = 0;
    piVar23 = (int *)*param_3 + 1;
    lVar17 = 0;
    lVar21 = 0x70;
    piVar2 = piVar23 + *(int *)*param_3;
    for (; piVar23 != piVar2; piVar23 = piVar23 + 1) {
      iVar8 = *piVar23;
      lVar25 = (long)iVar8;
      uVar6 = iVar8 == -1;
      if (!(bool)uVar6) {
        lVar24 = param_2[2];
        piVar26 = (int *)(lVar24 + lVar25 * lVar21);
        iVar7 = (**(code **)(*(long *)(param_1 + 0xb0) + 0x20))(*(long *)(param_1 + 0xb0),iVar8);
        if ((local_80 == '\0') || (uVar18 = FUN_00246cc8(piVar26), (uVar18 & 1) == 0)) {
          unaff_x26 = 0;
        }
        else {
          uVar6 = iVar12 == 0x1d;
          FUN_00246d00(local_f8,piVar26,iVar7,0x1d < iVar12);
          FUN_0024de98();
        }
        FUN_0024dbf4(lVar24 + lVar25 * 0x70);
        lVar21 = extraout_x9_04;
        if (!(bool)uVar6) {
          if ((*(int *)(lVar24 + lVar25 * extraout_x9_04 + 0x48) == -1) ||
             (FUN_0024de80(), extraout_x8_01 <= extraout_x1)) {
            if (iVar7 == 0) {
              iVar8 = (*(code *)**(undefined8 **)(param_1 + 0xb0))
                                (*(undefined8 **)(param_1 + 0xb0),iVar8);
              if (iVar8 == -1) {
                iVar7 = 0;
                iVar8 = 0;
              }
              else {
                lVar24 = lVar24 + lVar25 * 0x70;
                memcpy((void *)(*(long *)(*(long *)(param_1 + 0x120) + 0x18) + lVar17),
                       *(void **)(lVar24 + 8),*(size_t *)(lVar24 + 0x28));
                iVar8 = (int)*(undefined8 *)(lVar24 + 0x28);
                FUN_0024de30();
                if (extraout_w8 != 0) {
                  FUN_0024dc0c();
                  iVar9 = FUN_0024ddf8();
                  if (iVar9 != 0) {
                    FUN_0024d9cc();
                    FUN_0024d848();
                    pcVar20 = extraout_x8_11;
                    goto LAB_00246c4c;
                  }
                }
              }
            }
            else {
              uVar18 = FUN_00246ca8(piVar26);
              iVar8 = *piVar26;
              uVar18 = uVar18 & ((long)uVar18 >> 0x3f ^ 0xffffffffffffffffU);
              lVar21 = *(long *)(*(long *)(param_1 + 0x120) + 0x18) + lVar17;
              if (iVar7 == 2 && iVar8 == 3) {
                FUN_0024de48();
                for (lVar21 = extraout_x10_00; extraout_x9_06 != lVar21; lVar21 = lVar21 + 1) {
                  *(uint *)(extraout_x8_03 + lVar21 * 4) =
                       (uint)*(byte *)(*extraout_x11_05 + lVar21);
                }
              }
              else if (iVar7 == 3 && iVar8 == 9) {
                FUN_0024de48();
                for (lVar21 = extraout_x10_01; extraout_x9_07 != lVar21; lVar21 = lVar21 + 1) {
                  *(byte *)(extraout_x8_04 + lVar21) = *(byte *)(*extraout_x11_06 + lVar21) ^ 0x80;
                }
              }
              else if (iVar7 == 2 && iVar8 == 9) {
                plVar14 = (long *)(lVar24 + lVar25 * 0x70 + 8);
                uVar22 = 0;
                if (iVar12 < 0x1e) {
                  for (; uVar18 != uVar22; uVar22 = uVar22 + 1) {
                    *(int *)(lVar21 + uVar22 * 4) = *(char *)(*plVar14 + uVar22) + 0x80;
                  }
                }
                else {
                  for (; uVar18 != uVar22; uVar22 = uVar22 + 1) {
                    *(int *)(lVar21 + uVar22 * 4) = (int)*(char *)(*plVar14 + uVar22);
                  }
                }
              }
              else {
                if (iVar7 != 2 || iVar8 != 4) {
                  (*(code *)param_2[5])
                            (param_2,
                             "NN API Delegate: unsupported tensor types conversion: from type code %d to type code %d.\n"
                             ,iVar8,iVar7);
                  return 1;
                }
                FUN_0024de48();
                for (lVar21 = extraout_x10; extraout_x9_05 != lVar21; lVar21 = lVar21 + 1) {
                  *(int *)(extraout_x8_02 + lVar21 * 4) =
                       (int)*(undefined8 *)(*extraout_x11_04 + lVar21 * 8);
                }
              }
              uVar27 = FUN_0043d4f4(param_2,iVar7,&local_100);
              if ((int)uVar27 != 0) {
                return uVar27;
              }
              iVar8 = FUN_00246ca8(piVar26);
              iVar8 = (int)local_100 * iVar8;
              FUN_0024de30();
              if (extraout_w8_00 != 0) {
                FUN_0024dc0c();
                iVar9 = FUN_0024ddf8();
                if (iVar9 != 0) {
                  FUN_0024d9cc();
                  FUN_0024d848();
                  pcVar20 = extraout_x8_10;
                  goto LAB_00246c4c;
                }
              }
            }
            lVar17 = lVar17 + (iVar8 + iVar7);
          }
          else {
            uVar27 = *(undefined8 *)(param_1 + 0x70);
            FUN_001d3958();
            iVar8 = FUN_0024e02c(uVar27,iVar11);
            if (iVar8 != 0) {
              FUN_0024d9cc();
              FUN_0024d848();
              pcVar20 = extraout_x8_08;
              goto LAB_00246c4c;
            }
          }
          lVar21 = 0x70;
          iVar11 = iVar11 + 1;
        }
      }
    }
    lVar17 = 0;
    uVar18 = 0;
    piVar23 = (int *)param_3[1];
    lVar21 = (long)*piVar23 << 2;
joined_r0x00246774:
    if (lVar21 == 0) goto LAB_002468c0;
    piVar23 = piVar23 + 1;
    iVar11 = *piVar23;
    iVar8 = (*(code *)**(undefined8 **)(param_1 + 0xb0))(*(undefined8 **)(param_1 + 0xb0),iVar11);
    if (iVar8 != -1) {
      lVar25 = param_2[2];
      lVar24 = (long)iVar11;
      if (local_80 == '\0') {
LAB_002467ec:
        unaff_x26 = 0;
      }
      else {
        unaff_x26 = lVar25 + lVar24 * 0x70;
        uVar22 = FUN_00246cc8(unaff_x26);
        if ((uVar22 & 1) == 0) goto LAB_002467ec;
        uVar10 = (**(code **)(*(long *)(param_1 + 0xb0) + 0x20))(*(long *)(param_1 + 0xb0),iVar11);
        FUN_00246d00(local_f8,unaff_x26,uVar10,0x1d < iVar12);
        FUN_0024de98();
      }
      if ((*(int *)(lVar25 + lVar24 * 0x70 + 0x48) == -1) ||
         (FUN_0024de80(), extraout_x8_05 <= extraout_x1_00 || !bVar5)) {
        puVar28 = (ulong *)(lVar25 + lVar24 * 0x70 + 0x28);
        uVar22 = *puVar28;
        lVar25 = 0;
        if ((uVar22 & 0x3f) != 0) {
          lVar25 = 0x40 - (uVar22 & 0x3f);
        }
        if (bVar5) {
          iVar11 = FUN_0024dd94(*(undefined8 *)(param_1 + 0x70),uVar18,unaff_x26,
                                *(undefined8 *)(*(long *)(param_1 + 0x128) + 0x20));
          if (iVar11 != 0) {
            FUN_0024d9cc();
            FUN_0024d904();
            pcVar20 = extraout_x8_06;
LAB_00246c4c:
            (*pcVar20)(param_2);
            plVar14 = local_f8;
            *param_4 = (int)unaff_x26;
            goto LAB_00246160;
          }
          uVar22 = *puVar28;
        }
        lVar17 = lVar25 + lVar17 + uVar22;
      }
      else {
        uVar27 = *(undefined8 *)(param_1 + 0x70);
        FUN_001d3958();
        iVar11 = FUN_0024e02c(uVar27,uVar18);
        if (iVar11 != 0) {
          FUN_0024d9cc();
          FUN_0024d904();
          pcVar20 = extraout_x8_07;
          goto LAB_00246c4c;
        }
      }
      uVar18 = (ulong)((int)uVar18 + 1);
    }
    lVar21 = lVar21 + -4;
    goto joined_r0x00246774;
  }
LAB_00246120:
  local_f8[0] = 0;
  iVar11 = (**(code **)(lVar17 + 0x90))(*(undefined8 *)(param_1 + 0x50),local_f8);
  if (iVar11 == 0) {
    lVar17 = *(long *)(*(long *)(param_1 + 8) + 8);
    uVar6 = lVar17 == 0x1f;
    if ((lVar17 < 0x1f) ||
       (iVar11 = (**(code **)(*(long *)(param_1 + 8) + 0x210))(local_f8[0],1), iVar11 == 0)) {
      if ((local_70 != 0) &&
         ((*(long *)(param_1 + 0x178) != 0 &&
          (uVar27 = (**(code **)(*(long *)(param_1 + 0x178) + 0x18))(local_70,local_f8[0]),
          (int)uVar27 != 0)))) {
        return uVar27;
      }
      lVar17 = *(long *)(param_1 + 0x70);
      *(long *)(param_1 + 0x70) = local_f8[0];
      if (lVar17 != 0) {
        (**(code **)(*(long *)(param_1 + 0x78) + 0x98))();
      }
      if ((!bVar5) ||
         (iVar11 = (**(code **)(*(long *)(param_1 + 8) + 0x208))(*(undefined8 *)(param_1 + 0x70),1),
         iVar11 == 0)) {
        iVar11 = *(int *)(*(long *)(param_1 + 8) + 4);
        uVar6 = iVar11 == 0x1e;
        if (iVar11 < 0x1e) {
LAB_002462cc:
          if (local_80 != '\0') {
            piVar23 = (int *)*param_3;
            uVar18 = 0;
            unaff_x26 = 0x40;
            for (lVar17 = (long)*piVar23 << 2; lVar17 != 0; lVar17 = lVar17 + -4) {
              piVar23 = piVar23 + 1;
              iVar11 = *piVar23;
              uVar6 = iVar11 == -1;
              if (!(bool)uVar6) {
                FUN_0024def4();
                FUN_0024dbf4();
                if (((!(bool)uVar6) &&
                    (iVar12 = (*(code *)**(undefined8 **)(param_1 + 0xb0))
                                        (*(undefined8 **)(param_1 + 0xb0),iVar11), iVar12 != -1)) &&
                   (FUN_0024def4(), *(int *)(extraout_x8 + 0x48) == -1)) {
                  iVar12 = FUN_0024e0f8(*(undefined8 *)(param_1 + 0xb0),iVar11);
                  if (iVar12 == 0) {
                    FUN_0024def4();
                    uVar22 = *(ulong *)(extraout_x8_00 + 0x28);
                  }
                  else {
                    uVar27 = FUN_0043d4f4(param_2,iVar12,&local_e0);
                    if ((int)uVar27 != 0) {
                      return uVar27;
                    }
                    lVar21 = FUN_00246ca8(param_2[2] + (long)iVar11 * 0x70);
                    uVar22 = local_e0 * lVar21;
                  }
                  lVar21 = 0;
                  if ((uVar22 & 0x3f) != 0) {
                    lVar21 = 0x40 - (uVar22 & 0x3f);
                  }
                  uVar18 = uVar18 + (long)(int)uVar22 + lVar21;
                }
              }
            }
            if (*(ulong *)(*(long *)(param_1 + 0x120) + 0x10) < uVar18) {
              uVar27 = FUN_004855e0(0x28);
              FUN_0024e0c4(uVar27,*(undefined8 *)(param_1 + 8),"input_pool");
              FUN_0024e0b8();
            }
            piVar23 = (int *)param_3[1];
            uVar18 = 0;
            for (lVar17 = (long)*piVar23 << 2; lVar17 != 0; lVar17 = lVar17 + -4) {
              piVar23 = piVar23 + 1;
              if (*(int *)(param_2[2] + (long)*piVar23 * 0x70 + 0x48) == -1) {
                uVar22 = *(ulong *)(param_2[2] + (long)*piVar23 * 0x70 + 0x28);
                lVar21 = 0;
                if ((uVar22 & 0x3f) != 0) {
                  lVar21 = 0x40 - (uVar22 & 0x3f);
                }
                uVar18 = uVar22 + uVar18 + lVar21;
              }
            }
            if (*(ulong *)(*(long *)(param_1 + 0x128) + 0x10) < uVar18) {
              uVar27 = FUN_004855e0(0x28);
              FUN_0024e0c4(uVar27,*(undefined8 *)(param_1 + 8),"output_pool");
              FUN_0024e0b8();
            }
          }
          bVar5 = true;
          goto LAB_0024646c;
        }
        if ((local_90 == 0) ||
           (iVar11 = (**(code **)(*(long *)(param_1 + 8) + 0x140))(*(undefined8 *)(param_1 + 0x70)),
           iVar11 == 0)) {
          if ((local_88 == 0) ||
             (iVar11 = (**(code **)(*(long *)(param_1 + 8) + 0x148))
                                 (*(undefined8 *)(param_1 + 0x70)), iVar11 == 0)) goto LAB_002462cc;
          FUN_0024d8c8();
          auVar29 = FUN_0024d810();
          uVar13 = auVar29._0_8_;
          uVar27 = extraout_x11_03;
          if (!(bool)uVar6) {
            uVar27 = extraout_x9_03;
          }
          lVar17 = auVar29._8_8_ + 0x524;
          pcVar16 = "setting execution loop timeout";
          uVar15 = 0x1223;
        }
        else {
          FUN_0024d8c8();
          auVar29 = FUN_0024d810();
          uVar13 = auVar29._0_8_;
          uVar27 = extraout_x11_02;
          if (!(bool)uVar6) {
            uVar27 = extraout_x9_02;
          }
          lVar17 = auVar29._8_8_ + 0x524;
          pcVar16 = "setting execution timeout";
          uVar15 = 0x121b;
        }
      }
      else {
        FUN_0024d8c8();
        auVar29 = FUN_0024d810();
        uVar13 = auVar29._0_8_;
        uVar27 = extraout_x11_01;
        if (!(bool)uVar6) {
          uVar27 = extraout_x9_01;
        }
        lVar17 = auVar29._8_8_ + 0x524;
        pcVar16 = "setting allow padding for execution intputs and outputs";
        uVar15 = 0x1211;
      }
    }
    else {
      FUN_0024d8c8();
      auVar29 = FUN_0024d810();
      uVar13 = auVar29._0_8_;
      uVar27 = extraout_x11_00;
      if (!(bool)uVar6) {
        uVar27 = extraout_x9_00;
      }
      lVar17 = auVar29._8_8_ + 0x524;
      pcVar16 = "making execution reusable";
      uVar15 = 0x1201;
    }
  }
  else {
    FUN_0024d8c8();
    auVar29 = FUN_0024d810();
    uVar13 = auVar29._0_8_;
    uVar27 = extraout_x11;
    if (!(bool)uVar6) {
      uVar27 = extraout_x9;
    }
    lVar17 = auVar29._8_8_ + 0x524;
    pcVar16 = "creating NNAPI execution";
    uVar15 = 0x11fb;
  }
  FUN_0024ddc4(uVar13,lVar17,uVar27,uVar15,pcVar16);
  *param_4 = (int)unaff_x23;
  goto LAB_0024615c;
LAB_002468c0:
  uVar22 = 0;
  while( true ) {
    iVar11 = (int)lVar17;
    if ((ulong)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 2) <= uVar22) break;
    puVar28 = (ulong *)(param_2[2] + (long)*(int *)(*(long *)(param_1 + 0xf0) + uVar22 * 4) * 0x70 +
                       0x28);
    uVar19 = *puVar28;
    uVar6 = (uVar19 & 0x3f) == 0;
    lVar21 = 0;
    if (!(bool)uVar6) {
      lVar21 = 0x40 - (uVar19 & 0x3f);
    }
    if (bVar5) {
      iVar11 = FUN_0024dd94(*(undefined8 *)(param_1 + 0x70),uVar18 + uVar22,0,
                            *(undefined8 *)(*(long *)(param_1 + 0x128) + 0x20));
      if (iVar11 != 0) {
        FUN_0024558c(&local_e0);
        auVar29 = FUN_0024d810();
        uVar27 = extraout_x11_09;
        if (!(bool)uVar6) {
          uVar27 = extraout_x9_10;
        }
        FUN_0024ddc4(auVar29._0_8_,auVar29._8_8_ + 0x524,uVar27,0x131b,
                     "associating NNAPI execution state output to a memory object");
        *param_4 = iVar11;
        goto LAB_0024615c;
      }
      uVar19 = *puVar28;
    }
    lVar17 = lVar21 + lVar17 + uVar19;
    uVar22 = uVar22 + 1;
  }
  lVar17 = *(long *)(param_1 + 8);
  uVar6 = *(int *)(lVar17 + 4) == 0x1c;
  if (*(int *)(lVar17 + 4) < 0x1d) {
    local_f8[0] = 0;
    iVar12 = (**(code **)(lVar17 + 0xc0))(*(undefined8 *)(param_1 + 0x70),local_f8);
    if (iVar12 == 0) {
      iVar11 = (**(code **)(*(long *)(param_1 + 8) + 200))(local_f8[0]);
      (**(code **)(*(long *)(param_1 + 8) + 0xd0))(local_f8[0]);
      if (iVar11 == 0) goto LAB_00246ac0;
      FUN_0024558c(&local_e0,iVar11);
      auVar29 = FUN_0024d810();
      uVar13 = auVar29._0_8_;
      uVar27 = extraout_x11_10;
      if (!(bool)uVar6) {
        uVar27 = extraout_x9_11;
      }
      lVar17 = auVar29._8_8_ + 0x524;
      pcVar16 = "waiting for async computation completion";
      uVar15 = 0x132d;
    }
    else {
      FUN_0024d8c8();
      auVar29 = FUN_0024d810();
      uVar13 = auVar29._0_8_;
      uVar27 = extraout_x11_07;
      if (!(bool)uVar6) {
        uVar27 = extraout_x9_08;
      }
      lVar17 = auVar29._8_8_ + 0x524;
      pcVar16 = "starting async computation";
      uVar15 = 0x1328;
    }
  }
  else if (*(long *)(param_1 + 0x60) == 0) {
    iVar12 = (**(code **)(lVar17 + 0x138))(*(undefined8 *)(param_1 + 0x70));
    if (iVar12 == 0) goto LAB_00246ac0;
    FUN_0024d8c8();
    auVar29 = FUN_0024d810();
    uVar13 = auVar29._0_8_;
    uVar27 = extraout_x11_11;
    if (!(bool)uVar6) {
      uVar27 = extraout_x9_12;
    }
    lVar17 = auVar29._8_8_ + 0x524;
    pcVar16 = "running computation";
    uVar15 = 0x133b;
  }
  else {
    iVar12 = (**(code **)(lVar17 + 0x170))(*(undefined8 *)(param_1 + 0x70));
    if (iVar12 == 0) {
LAB_00246ac0:
      lVar17 = 0;
      piVar23 = (int *)param_3[1] + 1;
      piVar2 = piVar23 + *(int *)param_3[1];
      for (; piVar23 != piVar2; piVar23 = piVar23 + 1) {
        iVar11 = *piVar23;
        lVar21 = param_2[2];
        piVar26 = (int *)(lVar21 + (long)iVar11 * 0x70);
        if (piVar26[0x12] == -1) {
          iVar12 = FUN_0024e0f8(*(undefined8 *)(param_1 + 0xb0),iVar11);
          uVar6 = iVar12 == 3 && *piVar26 == 9;
          if (iVar12 == 3 && *piVar26 == 9) {
            lVar25 = *(long *)(*(long *)(param_1 + 0x128) + 0x18);
            uVar18 = FUN_00246ca8(piVar26);
            pbVar4 = (byte *)(lVar25 + lVar17);
            for (uVar18 = uVar18 & ((long)uVar18 >> 0x3f ^ 0xffffffffffffffffU); uVar18 != 0;
                uVar18 = uVar18 - 1) {
              *pbVar4 = *pbVar4 ^ 0x80;
              pbVar4 = pbVar4 + 1;
            }
          }
          lVar21 = lVar21 + (long)iVar11 * 0x70;
          memcpy(*(void **)(lVar21 + 8),
                 (void *)(*(long *)(*(long *)(param_1 + 0x128) + 0x18) + lVar17),
                 *(size_t *)(lVar21 + 0x28));
          FUN_0024ddcc(*(undefined8 *)(lVar21 + 0x28));
          lVar21 = 0;
          if (!(bool)uVar6) {
            lVar21 = extraout_x9_13;
          }
          lVar17 = extraout_x8_09 + lVar17 + lVar21;
        }
      }
      uVar18 = 0;
      while (uVar18 < (ulong)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 2)) {
        lVar21 = param_2[2] + (long)*(int *)(*(long *)(param_1 + 0xf0) + uVar18 * 4) * 0x70;
        memcpy(*(void **)(lVar21 + 8),
               (void *)(*(long *)(*(long *)(param_1 + 0x128) + 0x18) + lVar17),
               *(size_t *)(lVar21 + 0x28));
        uVar22 = *(ulong *)(lVar21 + 0x28);
        uVar18 = uVar18 + 1;
        lVar21 = 0;
        if ((uVar22 & 0x3f) != 0) {
          lVar21 = 0x40 - (uVar22 & 0x3f);
        }
        lVar17 = uVar22 + lVar17 + lVar21;
      }
      plVar3 = *(long **)(param_1 + 0x110);
      for (plVar14 = *(long **)(param_1 + 0x108); plVar3 != plVar14; plVar14 = plVar14 + 1) {
        lVar17 = param_2[2] + (long)(int)*plVar14 * 0x70;
        memcpy(*(void **)(param_2[2] + (*plVar14 >> 0x20) * 0x70 + 8),*(void **)(lVar17 + 8),
               *(size_t *)(lVar17 + 0x28));
      }
      return 0;
    }
    FUN_0024d8c8();
    auVar29 = FUN_0024d810();
    uVar13 = auVar29._0_8_;
    uVar27 = extraout_x11_08;
    if (!(bool)uVar6) {
      uVar27 = extraout_x9_09;
    }
    lVar17 = auVar29._8_8_ + 0x524;
    pcVar16 = "running burst computation";
    uVar15 = 0x1335;
  }
  FUN_0024ddc4(uVar13,lVar17,uVar27,uVar15,pcVar16);
  *param_4 = iVar11;
LAB_0024615c:
  plVar14 = &local_e0;
LAB_00246160:
  FUN_00485e08(plVar14);
  return 1;
}

