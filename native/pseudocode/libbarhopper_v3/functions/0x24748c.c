// rea decompile_all
// name: FUN_0024748c
// address: 0x24748c
// body: available
// range: 0x24748c-0x24861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00247f4c) */
/* WARNING: Removing unreachable block (ram,0x00247f50) */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_0024748c(ulong param_1,long *param_2,undefined8 param_3,byte param_4)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined1 uVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar14;
  int iVar13;
  ulong uVar15;
  int extraout_w1;
  long lVar16;
  undefined8 uVar17;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 uVar18;
  int iVar19;
  undefined4 *puVar20;
  int extraout_w8;
  undefined4 uVar21;
  long extraout_x8;
  long lVar22;
  byte *pbVar23;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  undefined4 *puVar24;
  int extraout_w9;
  int extraout_w9_00;
  int iVar25;
  long extraout_x9;
  long lVar26;
  int *piVar27;
  long extraout_x9_00;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  long *plVar31;
  long lVar32;
  long *plVar33;
  ulong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  long *local_150;
  long *plStack_148;
  long *local_140;
  undefined4 local_138;
  long local_130;
  long lStack_128;
  long local_120;
  undefined8 uStack_118;
  byte local_10c [4];
  int local_108;
  int local_104;
  undefined8 local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  long *plStack_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  byte local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_d8 = *(undefined8 *)(param_1 + 0xb0);
  lVar16 = *(long *)(param_1 + 8);
  uStack_c0 = *(undefined8 *)(param_1 + 0x40);
  local_c8 = param_1 + 0xb8;
  local_80 = param_4 & 1;
  puStack_d0 = &local_78;
  uStack_b0 = 0;
  local_b8 = 0;
  local_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  piVar1 = (int *)(param_1 + 0x180);
  *(int *)(param_1 + 0x180) = (int)*(undefined8 *)(lVar16 + 8);
  uVar15 = param_1;
  local_e8 = lVar16;
  plStack_e0 = param_2;
  local_88 = param_3;
  if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 0x18)) {
    auVar35 = FUN_00248620(param_2,lVar16,(long *)(param_1 + 0x10),piVar1,param_3);
    lVar16 = auVar35._8_8_;
    uVar15 = auVar35._0_8_;
    uVar34 = uVar15 & 0xffffffff;
    if (auVar35._0_4_ != 0) goto LAB_0024855c;
  }
  auVar35._8_8_ = lVar16;
  auVar35._0_8_ = uVar15;
  puVar28 = *(undefined4 **)(param_1 + 0x98);
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  while( true ) {
    if (puVar5 == puVar28) break;
    uVar6 = *puVar28;
    local_150 = (long *)0x0;
    local_f0 = (long *)0x0;
    uVar12 = FUN_0024e1a4(param_2[7],auVar35._0_8_,auVar35._8_8_,&local_150,&local_f0);
    plVar33 = local_f0;
    plVar31 = local_150;
    if (uVar12 != 0) {
      uVar34 = (ulong)uVar12;
      goto LAB_0024855c;
    }
    uVar15 = FUN_002486f8(param_2,local_150,local_f0);
    if ((uVar15 & 1) != 0) {
      FUN_002449b4(&local_e8,*(undefined4 *)(*plVar31 + 4),0,0x10);
      plVar31 = local_150;
      plVar33 = local_f0;
    }
    uVar9 = (int)plVar33[5] == 0x7c;
    if ((bool)uVar9) {
      FUN_0024df14(*plVar31);
      FUN_0024dbf4(extraout_x9 + extraout_x8 * 0x70);
      if ((bool)uVar9) {
        *(undefined4 *)(*(long *)(param_1 + 0x148) + (long)*(int *)(plVar31[1] + 4) * 4) = uVar6;
        plVar31 = local_150;
        plVar33 = local_f0;
      }
    }
    auVar35 = FUN_00248744(param_2,plVar31,plVar33);
    if ((auVar35._0_8_ & 1) != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x160) + (long)*(int *)(plVar31[1] + 4) * 4) = uVar6;
    }
    puVar28 = puVar28 + 1;
  }
  lVar16 = param_1 + 0xd8;
  lVar2 = param_1 + 0xf0;
  uStack_b0 = local_b8;
  local_98 = local_a0;
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  uVar34 = 0;
  for (puVar28 = *(undefined4 **)(param_1 + 0x98); puVar28 != puVar5; puVar28 = puVar28 + 1) {
    uVar6 = *puVar28;
    uVar15 = (*(code *)param_2[7])(param_2,uVar6,&local_f0,&local_f8);
    plVar31 = local_f0;
    lVar30 = local_f8;
    if ((int)uVar15 != 0) goto LAB_0024854c;
    uVar12 = *(uint *)(local_f8 + 0x28);
    uVar9 = uVar12 == 0x7c;
    if ((bool)uVar9) {
      FUN_0024de08();
      FUN_0024dbf4();
      if (!(bool)uVar9) goto LAB_00247684;
      goto LAB_00248314;
    }
LAB_00247684:
    uVar15 = FUN_00248744(param_2,plVar31,lVar30);
    if ((uVar15 & 1) != 0) goto LAB_00248314;
    if (*(undefined8 **)(param_1 + 0x178) != (undefined8 *)0x0) {
      uVar15 = (*(code *)**(undefined8 **)(param_1 + 0x178))(param_2,lVar30,plVar31);
      if ((uVar15 & 1) == 0) {
        uVar12 = *(uint *)(local_f8 + 0x28);
        lVar30 = local_f8;
        goto LAB_002476e8;
      }
      uVar15 = (**(code **)(*(long *)(param_1 + 0x178) + 8))
                         (param_2,local_f0,uVar6,*(undefined8 *)(param_1 + 0xb0),
                          *(undefined8 *)(param_1 + 0x40));
      iVar13 = (int)uVar15;
      goto joined_r0x00247f70;
    }
LAB_002476e8:
    plVar31 = local_f0;
    if (uVar12 != 0x53) {
      if (uVar12 == 0x66) {
        FUN_0024dd04();
        uVar15 = FUN_00248cb0();
        iVar13 = (int)uVar15;
joined_r0x00247f70:
        if (iVar13 != 0) goto LAB_0024854c;
        goto LAB_00248314;
      }
      if (uVar12 == 99) {
        FUN_0024dd04();
        uVar15 = FUN_00248f50();
        iVar13 = (int)uVar15;
        goto joined_r0x00247f70;
      }
      if (uVar12 == 0x58) {
        FUN_0024dd04();
        uVar15 = FUN_00248994();
        iVar13 = (int)uVar15;
        goto joined_r0x00247f70;
      }
      iVar13 = *piVar1;
      bVar10 = 0x1d < iVar13;
      if (uVar12 != 0x10 || iVar13 < 0x1e) {
        bVar11 = FUN_00243668(param_2,uVar12,local_f0);
        uVar14 = 1;
        if (((0x3f < uVar12) || ((1L << ((ulong)uVar12 & 0x3f) & 0xe6c0060000040001U) == 0)) &&
           ((0x1b < uVar12 - 0x47 || ((1 << (ulong)(uVar12 - 0x47 & 0x1f) & 0x8000083U) == 0))))
        goto LAB_0024776c;
        goto LAB_00247770;
      }
      piVar27 = (int *)*local_f0;
      iVar25 = *piVar27;
      if ((iVar25 != 0x18 && iVar25 != 0x14) ||
         (*(int *)(param_2[2] + (long)piVar27[1] * 0x70) != 9)) {
        uVar17 = 0x10;
        goto LAB_00247758;
      }
      for (lVar30 = 0; lVar30 < iVar25; lVar30 = lVar30 + 1) {
        if (piVar27[lVar30 + 1] == -1) {
          if (lVar30 == 0x10 || ((uint)lVar30 & 0x7ffffffb) == 1) {
            uVar15 = FUN_0024913c(&local_e8,0,0);
            iVar13 = (int)uVar15;
          }
          else if (lVar30 == 0x11 || ((uint)lVar30 & 0x7ffffffe | 2) == 0xe) {
            uVar15 = FUN_002449a4();
            iVar13 = (int)uVar15;
          }
          else {
            uVar15 = FUN_0024914c(&local_e8,0,0);
            iVar13 = (int)uVar15;
          }
        }
        else {
          uVar21 = 4;
          if (lVar30 != 0x12 && lVar30 != 0) {
            uVar21 = 0;
          }
          uVar15 = FUN_002449b4(&local_e8,piVar27[lVar30 + 1],0,uVar21);
          iVar13 = (int)uVar15;
        }
        if (iVar13 != 0) goto LAB_0024854c;
        piVar27 = (int *)*local_f0;
        iVar25 = *piVar27;
      }
      lVar30 = local_f0[5];
      uVar15 = FUN_0024499c(*(undefined4 *)(lVar30 + 4),&local_e8);
      uVar12 = (uint)uVar34;
      if (((int)uVar15 != 0) ||
         (uVar15 = FUN_0024499c(*(undefined4 *)(lVar30 + 8),&local_e8), (int)uVar15 != 0))
      goto LAB_0024854c;
      piVar27 = (int *)local_f0[2];
      if (*piVar27 == 5) {
        iVar13 = 5;
        for (lVar30 = 0; lVar30 < iVar13; lVar30 = lVar30 + 1) {
          plVar31 = *(long **)(param_2[2] + (long)piVar27[lVar30 + 1] * 0x70 + 0x58);
          if (((lVar30 == 4) &&
              (uVar15 = FUN_00244800(&local_e8,*(undefined4 *)(plVar31[1] + 4)), (int)uVar15 != 0))
             || (uVar15 = FUN_0024499c(*(undefined4 *)(*plVar31 + 4),&local_e8), (int)uVar15 != 0))
          goto LAB_0024854c;
          piVar27 = (int *)local_f0[2];
          iVar13 = *piVar27;
        }
        FUN_0024915c(&local_e8,*(undefined4 *)(*local_f0 + 0x4c),&local_150);
        FUN_001bc3bc(lVar16,&local_150);
        FUN_001bc3bc(lVar2,*local_f0 + 0x4c);
        FUN_00249190(&local_e8,*(undefined4 *)(*local_f0 + 0x50),&local_150);
        FUN_001bc3bc(lVar16,&local_150);
        FUN_0024e064(local_f0,lVar2);
        lVar30 = 0;
        do {
          if (*(int *)local_f0[1] <= lVar30) {
            FUN_002491c4(&local_e8,0x5f,uVar6);
            iVar13 = 9;
            goto LAB_0024853c;
          }
          uVar14 = FUN_00244c84(&local_e8,((int *)local_f0[1])[lVar30 + 1],4);
          lVar30 = lVar30 + 1;
        } while (uVar14 == 0);
        iVar13 = 1;
        uVar12 = uVar14;
LAB_0024853c:
        uVar34 = (ulong)uVar12;
        goto LAB_00248308;
      }
      (*(code *)param_2[5])
                (param_2,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc",0x14f9,
                 "node->intermediates->size",&DAT_00125fc1,*piVar27,5);
LAB_002485dc:
      uVar15 = 1;
      goto switchD_00247d44_caseD_4;
    }
    iVar13 = *piVar1;
    if (iVar13 < 0xf4246) {
      uVar15 = FUN_00248790(&local_e8,uVar6,local_f0,lVar30);
      iVar13 = (int)uVar15;
      goto joined_r0x00247f70;
    }
    uVar17 = 0x53;
LAB_00247758:
    bVar11 = FUN_00243668(param_2,uVar17,local_f0);
    bVar10 = true;
LAB_0024776c:
    uVar14 = 0;
LAB_00247770:
    if (0x1d < iVar13) {
      bVar8 = false;
      goto switchD_002477b4_caseD_6;
    }
    bVar8 = false;
    if (0x75 < uVar12) goto switchD_002477b4_caseD_6;
    lVar26 = *plVar31;
    lVar22 = param_2[2];
    iVar13 = *(int *)(lVar22 + (long)*(int *)(lVar26 + 4) * 0x70);
    switch(uVar12) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 0xb:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1c:
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2d:
    case 0x30:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x4f:
    case 0x52:
    case 0x59:
    case 0x61:
    case 0x62:
    case 0x75:
      break;
    case 3:
    case 4:
    case 9:
      if (((iVar13 != 9) ||
          (iVar13 = *(int *)(lVar22 + (long)*(int *)(lVar26 + 8) * 0x70), iVar13 != 9 && iVar13 != 3
          )) || (bVar8 = true, *(int *)(lVar22 + (long)*(int *)(lVar26 + 8) * 0x70 + 0x50) != 1)) {
        bVar8 = false;
      }
    default:
      goto switchD_002477b4_caseD_6;
    case 0x40:
      iVar13 = *(int *)(lVar22 + (long)*(int *)(lVar26 + 8) * 0x70);
      break;
    case 0x43:
      iVar13 = *(int *)(lVar22 + 0xe0);
    }
    bVar8 = iVar13 == 9;
switchD_002477b4_caseD_6:
    auVar36 = FUN_002486f8(param_2,plVar31,lVar30);
    if ((auVar36._0_8_ & 1) == 0) {
      bVar3 = bVar10 & (bVar11 ^ 1);
      uVar4 = uVar14 | 4;
      if (bVar3 == 0) {
        uVar4 = uVar14;
      }
      if ((uVar12 == 0x75) && (*(int *)(*(long *)(param_1 + 8) + 4) < 0x1e)) {
        FUN_00249208(&local_e8,*(undefined4 *)(*plVar31 + 4),*(undefined4 *)(plVar31[1] + 4),bVar8,
                     uVar6);
      }
      else {
        if (uVar12 == 0x53) {
          iVar13 = *(int *)(plVar31[5] + 4);
          if (iVar13 < 0) {
            FUN_0024de08();
            FUN_0024dcf8();
            iVar13 = extraout_w1 + extraout_w8 + 1;
          }
          auVar36 = FUN_00244800(&local_e8,iVar13);
          uVar15 = auVar36._0_8_;
          if (auVar36._0_4_ != 0) {
LAB_0024854c:
            uVar15 = uVar15 & 0xffffffff;
switchD_00247d44_caseD_4:
            uVar34 = uVar15;
            goto LAB_0024855c;
          }
        }
        uVar29 = 0;
        while( true ) {
          piVar27 = (int *)*local_f0;
          if ((long)*piVar27 <= (long)uVar29) break;
          uVar12 = *(uint *)(local_f8 + 0x28);
          if (uVar12 != 0x43) {
            if (uVar12 == 9) {
              iVar13 = piVar27[uVar29 + 1];
              if (iVar13 != -1) {
LAB_002478dc:
                if (bVar8 != false) {
                  if (uVar29 != 0) {
LAB_0024797c:
                    if (((0x3a < uVar12) ||
                        ((1L << ((ulong)uVar12 & 0x3f) & 0x6c002000004021dU) == 0)) &&
                       ((0x25 < uVar12 - 0x3d ||
                        ((1L << ((ulong)(uVar12 - 0x3d) & 0x3f) & 0x2000000c0fU) == 0))))
                    goto LAB_002479ec;
                  }
                  uVar12 = uVar4 | 2;
LAB_002479d0:
                  auVar36 = FUN_002449b4(&local_e8,iVar13,bVar11 & 1,uVar12);
                  uVar15 = auVar36._0_8_;
                  iVar13 = auVar36._0_4_;
                  goto joined_r0x00247dcc;
                }
LAB_002479ec:
                uVar17 = auVar36._0_8_;
                if ((uVar12 == 0x3c) || (uVar12 == 0x22)) {
                  if (uVar29 != 2 || *(int *)*local_f0 != 3) goto LAB_00247ae4;
                  iVar13 = ((int *)*local_f0)[3];
                  lVar30 = (long)iVar13;
                  auVar36._8_8_ = lVar30;
                  auVar36._0_8_ = uVar17;
                  if (iVar13 == -1) goto LAB_002479e4;
                  piVar27 = (int *)(param_2[2] + lVar30 * 0x70);
                  iVar13 = *piVar27;
                  pbVar23 = *(byte **)(piVar27 + 2);
                  iVar25 = piVar27[8];
                  if (iVar13 == 9) {
                    if (iVar25 == 1) {
                      uVar15 = (ulong)(char)*pbVar23;
                      if (bVar8 != false) {
                        uVar15 = (ulong)((int)(char)*pbVar23 + 0x80);
                      }
                      goto LAB_00247b64;
                    }
LAB_00247b70:
                    uVar17 = 1;
                  }
                  else {
                    if (iVar13 == 3) {
                      if (iVar25 != 1) goto LAB_00247b70;
                      uVar15 = (ulong)*pbVar23;
LAB_00247b64:
                      auVar36 = FUN_00244800(&local_e8,uVar15);
                      goto LAB_002479e4;
                    }
                    if (iVar13 != 1) {
                      (*(code *)param_2[5])(param_2,"Unsupported type of pad value for pad_v2\n");
                      goto LAB_002485dc;
                    }
                    if (iVar25 == 1) {
                      auVar36 = FUN_0024499c(*(undefined4 *)pbVar23,&local_e8);
                      goto LAB_002479e4;
                    }
                    uVar17 = 0;
                  }
                  auVar36 = FUN_0024957c(&local_e8,lVar30,uVar17);
                }
                else {
                  if (uVar12 == 0x2c) {
                    if (0x13 < uVar29) goto LAB_002479e4;
                    if (iVar13 == -1) goto LAB_00247b30;
                    goto LAB_00247afc;
                  }
                  if (uVar12 == 0x31) {
                    if (iVar13 != *(int *)(*local_f0 + 4)) goto LAB_00247ae4;
                  }
                  else if ((uVar12 != 0x10) ||
                          ((iVar25 = *(int *)*local_f0,
                           uVar29 < 0x14 || iVar25 != 0x18 && iVar25 != 0x14 && (iVar25 != 5)))) {
LAB_00247ae4:
                    if (iVar13 == -1) {
                      if (uVar12 != 0x10) {
                        if (uVar12 == 0x17) goto LAB_00247af8;
                        if (uVar12 != 0x1b) {
                          if (uVar12 == 0x61) goto LAB_00247af8;
                          if (uVar12 != 0x34) {
                            iVar13 = -1;
                            goto LAB_00247b80;
                          }
                        }
                      }
LAB_00247b30:
                      auVar36 = FUN_0024dbd8(&local_e8);
                      uVar15 = auVar36._0_8_;
                      iVar13 = auVar36._0_4_;
                      goto joined_r0x00247dcc;
                    }
                    if (uVar12 == 0x61 || uVar12 == 0x17) {
LAB_00247af8:
                      if (uVar29 != 0) goto LAB_002479e4;
                    }
                    else {
LAB_00247b80:
                      if ((uVar29 != 0) && (uVar12 == 0x30)) goto LAB_002479e4;
                      if (uVar12 == 0x24) goto LAB_00247af8;
                      if ((uVar29 == 1 && uVar12 == 0x46) || ((uVar29 == 2 && (uVar12 == 0x25))))
                      goto LAB_002479e4;
                      uVar14 = uVar12 - 0x4a;
                      if (uVar14 < 0x15) {
                        if ((1 << (ulong)(uVar14 & 0x1f) & 0x28181U) != 0) goto LAB_00247bd8;
                        if (uVar14 == 5) {
LAB_00247ca4:
                          bVar10 = true;
                          if (uVar29 == 0) goto LAB_00247afc;
                          FUN_0024decc(*local_f0);
                          lVar30 = extraout_x1_00;
                          lVar22 = extraout_x8_01;
                          if (!bVar10) {
                            if (extraout_w9_00 == 2) goto LAB_00247cc0;
                            goto LAB_002485dc;
                          }
                        }
                        else {
                          bVar10 = uVar14 == 0x14;
                          if (!bVar10) goto LAB_00247c84;
                          if (uVar29 == 0) {
                            lVar30 = (long)*(int *)(*local_f0 + 4);
                            lVar22 = param_2[2];
                            iVar25 = *(int *)(lVar22 + lVar30 * 0x70);
                            if (iVar25 == 4) {
                              lVar32 = lVar22 + lVar30 * 0x70;
                              plVar33 = (long *)(lVar32 + 0x10);
                              lVar26 = (long)*(int *)(*plVar33 + 4);
                              FUN_001bdb2c(&local_150,lVar26);
                              puVar7 = *(undefined8 **)(lVar32 + 8);
                              plVar31 = local_150;
                              for (lVar26 = lVar26 << 3; lVar26 != 0; lVar26 = lVar26 + -8) {
                                *(int *)plVar31 = (int)*puVar7;
                                puVar7 = puVar7 + 1;
                                plVar31 = (long *)((long)plVar31 + 4);
                              }
                              local_100 = CONCAT44(local_100._4_4_,0xffffffff);
                              FUN_002449f4(&local_e8,4,2,*plVar33,&local_150,
                                           lVar22 + lVar30 * 0x70 + 0x18,&local_100);
                              auVar36 = FUN_001ab3e8(&local_150);
                              goto LAB_002479e4;
                            }
                            if (iVar25 == 2) {
                              auVar36 = FUN_002449b4(&local_e8,iVar13,bVar11 & 1,0);
                              uVar15 = auVar36._0_8_;
                              iVar13 = auVar36._0_4_;
                              goto joined_r0x00247dcc;
                            }
                            goto LAB_002485dc;
                          }
                          FUN_0024decc();
                          if ((!bVar10) && (extraout_w9 != 2)) {
                            bVar10 = extraout_w9 == 1;
                            if (bVar10) {
                              FUN_0024dddc();
                              if (bVar10) {
                                auVar36 = FUN_0024499c(**(undefined4 **)
                                                         (extraout_x8_00 + extraout_x1 * 0x70 + 8),
                                                       &local_e8);
                              }
                              else {
                                auVar36 = FUN_0024957c(&local_e8,extraout_x1,0);
                              }
                              goto LAB_00247960;
                            }
                            goto LAB_002485dc;
                          }
LAB_00247cc0:
                          bVar10 = true;
                          FUN_0024dddc();
                          lVar30 = extraout_x1_01;
                          lVar22 = extraout_x8_02;
                          if (!bVar10) {
                            auVar36 = FUN_0024957c(&local_e8,extraout_x1_01,1);
                            uVar15 = auVar36._0_8_;
                            iVar13 = auVar36._0_4_;
joined_r0x00247c14:
                            if (iVar13 == 0) goto LAB_002479e4;
                            goto LAB_0024854c;
                          }
                        }
                        auVar36 = FUN_0024e09c(*(undefined8 *)(lVar22 + lVar30 * 0x70 + 8),&local_e8
                                              );
                        uVar15 = auVar36._0_8_;
                        iVar13 = auVar36._0_4_;
                        goto joined_r0x00247dcc;
                      }
LAB_00247c84:
                      if (uVar12 == 0x28) {
LAB_00247bd8:
                        if (uVar29 == 1) {
                          if (**(int **)(param_2[2] + (long)*(int *)(*local_f0 + 8) * 0x70 + 0x10)
                              == 0) {
                            auVar36 = FUN_002449a4(&local_e8,
                                                   *(undefined8 *)
                                                    (param_2[2] +
                                                     (long)*(int *)(*local_f0 + 8) * 0x70 + 8),1);
                            uVar15 = auVar36._0_8_;
                            iVar13 = auVar36._0_4_;
                            goto joined_r0x00247c14;
                          }
                        }
                      }
                      else if ((uVar12 == 0x37) || (uVar12 == 0x39)) {
                        FUN_0024e04c(param_2[2]);
                        if (**(int **)(extraout_x8_03 + extraout_x9_00 * 0x70 + 0x10) == 0) {
                          iVar13 = *(int *)(extraout_x8_03 + extraout_x9_00 * 0x70 + 0x20);
                          if (iVar13 == 1) {
                            puVar28 = (undefined4 *)(extraout_x8_03 + extraout_x9_00 * 0x70);
                            uVar15 = 1;
                            switch(*puVar28) {
                            case 1:
                              FUN_0024da10();
                              FUN_001c8f40();
                              uVar17 = FUN_0024db7c();
                              FUN_00244be4(uVar17,3,1);
                              FUN_0024e18c();
                              FUN_001ab3e8();
                              break;
                            case 2:
                              FUN_0024da10();
                              FUN_001bc35c();
                              uVar17 = FUN_0024db7c();
                              FUN_00244be4(uVar17,4,2);
                              FUN_0024e18c();
                              FUN_001ab3e8();
                              break;
                            case 3:
                              FUN_0024da10();
                              FUN_001caccc();
                              uVar17 = FUN_0024db7c();
                              FUN_00244be4(uVar17,5,3);
                              FUN_0024e18c();
                              FUN_001ab3e8();
                              break;
                            case 9:
                              local_100 = *(ulong *)(extraout_x8_03 + extraout_x9_00 * 0x70 + 0x18);
                              if ((float)local_100 == 0.0) {
                                local_100._4_4_ = (undefined4)(local_100 >> 0x20);
                                local_100 = CONCAT44(local_100._4_4_,0x3f800000);
                              }
                              uVar6 = *puVar28;
                              if (bVar3 == 0) {
                                FUN_0024e164();
                                local_10c[0] = **(byte **)(extraout_x8_05 + 8) ^ 0x80;
                                FUN_001caccc(&local_150,1,local_10c);
                                uVar17 = FUN_0024de58();
                                uVar18 = 5;
                              }
                              else {
                                FUN_0024e164();
                                FUN_001caccc(&local_150,1,*(undefined8 *)(extraout_x8_04 + 8));
                                uVar17 = FUN_0024de58();
                                uVar18 = 0xe;
                              }
                              FUN_00244be4(uVar17,uVar18,uVar6);
                              FUN_0024e18c();
                              FUN_001ab3e8();
                            }
                          }
                          else {
                            uVar15 = 1;
                            (*(code *)param_2[5])
                                      (param_2,"%s:%d %s != %s (%d != %d)",
                                       "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc"
                                       ,0x162b,"operand_tensor.allocation_type","kTfLiteMmapRo",
                                       iVar13,1);
                          }
                          goto switchD_00247d44_caseD_4;
                        }
                      }
                      else if (uVar12 == 0x38) goto LAB_00247ca4;
                    }
LAB_00247afc:
                    uVar12 = uVar4;
                    goto LAB_002479d0;
                  }
                }
              }
            }
            else {
              iVar13 = piVar27[uVar29 + 1];
              if (uVar29 != 1 || uVar12 != 3) goto LAB_002478dc;
              iVar25 = *(int *)(*(long *)(param_1 + 0x160) + (long)iVar13 * 4);
              if (iVar25 == -1) {
                iVar19 = *(int *)(*(long *)(param_1 + 0x148) + (long)iVar13 * 4);
              }
              else {
                auVar36 = FUN_0024e1a4(param_2[7],auVar36._0_8_,auVar36._8_8_,&local_150,&local_100)
                ;
                uVar15 = auVar36._0_8_ & 0xffffffff;
                if (auVar36._0_4_ == 0) {
                  iVar19 = *(int *)(*(long *)(param_1 + 0x148) + (long)*(int *)(*local_150 + 4) * 4)
                  ;
                }
                else {
                  iVar19 = -1;
                  if (auVar36._0_4_ != 0) goto switchD_00247d44_caseD_4;
                }
              }
              if (iVar19 == -1) {
                uVar12 = *(uint *)(local_f8 + 0x28);
                if (bVar8 != false) goto LAB_0024797c;
                goto LAB_002479ec;
              }
              auVar36 = FUN_00246f34(auVar36._0_8_,param_2,iVar19,iVar25 != -1,&local_e8);
LAB_00247960:
              uVar15 = auVar36._0_8_;
              iVar13 = auVar36._0_4_;
joined_r0x00247dcc:
              if (iVar13 != 0) goto LAB_0024854c;
            }
          }
LAB_002479e4:
          uVar29 = uVar29 + 1;
        }
        plStack_148 = &local_e8;
        local_140 = local_f0;
        local_150 = param_2;
        local_138 = uVar6;
        local_130 = lVar16;
        lStack_128 = lVar2;
        local_120 = param_1 + 0x108;
        uStack_118 = param_3;
        uVar15 = FUN_00243880(auVar36._0_8_,*(undefined4 *)(local_f8 + 0x28));
        if ((int)uVar15 == 0) {
          uVar12 = 2;
          if (bVar8 == false) {
            uVar12 = 0;
          }
          lVar30 = 0;
          uVar14 = uVar12 | 4;
          if (bVar3 == 0) {
            uVar14 = uVar12;
          }
          local_108 = -1;
          local_104 = -1;
          for (; piVar27 = (int *)local_f0[1], lVar30 < *piVar27; lVar30 = lVar30 + 1) {
            lVar22 = (long)piVar27[lVar30 + 1];
            iVar13 = *(int *)(local_f8 + 0x28);
            if (iVar13 == 9) {
              if (*(char *)(local_f0[5] + 8) == '\0') goto LAB_00248294;
              puVar20 = (undefined4 *)(param_2[2] + lVar22 * 0x70);
              iVar13 = (*(int **)(puVar20 + 4))[**(int **)(puVar20 + 4)];
              FUN_001bdb2c(&local_150,2);
              lVar22 = FUN_00249770(*(undefined8 *)(puVar20 + 4));
              uVar21 = 0;
              if ((long)iVar13 != 0) {
                uVar21 = (undefined4)(lVar22 / (long)iVar13);
              }
              *(undefined4 *)local_150 = uVar21;
              *(int *)((long)local_150 + 4) = iVar13;
              uVar12 = FUN_00249798(puVar20[6],&local_e8,*puVar20,
                                    (ulong)((long)plStack_148 - (long)local_150) >> 2,local_150,
                                    puVar20[7],&local_104,0);
              uVar15 = FUN_001ab3e8(&local_150);
              if (uVar12 != 0) {
                iVar13 = 1;
                uVar34 = (ulong)uVar12;
                goto LAB_00248308;
              }
            }
            else {
              if (iVar13 == 0x28) {
                lVar26 = param_2[2];
                lVar32 = lVar26 + (long)*(int *)(*local_f0 + 4) * 0x70;
                iVar13 = *(int *)(lVar32 + 0x1c);
                if ((*(float *)(lVar32 + 0x18) ==
                     *(float *)(lVar26 + (long)piVar27[1] * 0x70 + 0x18)) &&
                   (iVar13 == *(int *)(lVar26 + (long)piVar27[1] * 0x70 + 0x1c))) goto LAB_00248294;
                puVar24 = (undefined4 *)(lVar26 + lVar22 * 0x70);
                puVar20 = *(undefined4 **)(puVar24 + 4);
                uVar15 = FUN_00249798(&local_e8,*puVar24,*puVar20,puVar20 + 1,iVar13,&local_108,
                                      bVar8);
                iVar13 = (int)uVar15;
              }
              else {
                if ((iVar13 == 0x10) && (*(int *)*local_f0 == 5)) goto LAB_002482cc;
LAB_00248294:
                uVar15 = FUN_00244c84(&local_e8,lVar22,uVar14);
                iVar13 = (int)uVar15;
              }
              if (iVar13 != 0) goto LAB_00248300;
            }
LAB_002482cc:
          }
          FUN_00246e0c(uVar15,param_2,*(undefined4 *)(local_f8 + 0x28),local_f0,uVar6,&local_e8);
          uVar15 = FUN_002491c4(&local_e8,local_100 & 0xffffffff,uVar6);
          if ((((int)uVar15 == 0) &&
              ((local_104 < 0 ||
               (uVar15 = FUN_002497f4(&local_e8,local_104,*(undefined4 *)(local_f0[1] + 4),uVar6),
               (int)uVar15 == 0)))) &&
             ((local_108 < 0 ||
              (uVar15 = FUN_00249878(&local_e8,local_108,*(undefined4 *)(local_f0[1] + 4),uVar6,
                                     uVar14), (int)uVar15 == 0)))) {
            iVar13 = 0;
          }
          else {
LAB_00248300:
            iVar13 = 1;
            uVar34 = uVar15 & 0xffffffff;
          }
        }
        else {
          iVar13 = 1;
          uVar34 = 1;
        }
LAB_00248308:
        if ((iVar13 != 9) && (iVar13 != 0)) goto LAB_0024855c;
      }
    }
LAB_00248314:
  }
  uVar34 = 0;
LAB_0024855c:
  FUN_00249974(&local_e8);
  FUN_001ab3e8(&local_78);
  return uVar34;
}

