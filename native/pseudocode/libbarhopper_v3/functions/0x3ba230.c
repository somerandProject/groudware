// rea decompile_all
// name: FUN_003ba230
// address: 0x3ba230
// body: available
// range: 0x3ba230-0x3bfd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3baeec to 0x3bffe0 FUN_003bffe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_003ba230(long param_1,long param_2,long param_3,long param_4,long *param_5,uint param_6,
                  long *param_7,long *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int *piVar17;
  undefined4 uVar18;
  long lVar19;
  code *pcVar20;
  size_t sVar21;
  ulong *puVar22;
  uint *puVar23;
  long lVar24;
  uint *puVar25;
  undefined4 *puVar26;
  ulong *puVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  uint *puVar31;
  int *piVar32;
  int *piVar33;
  long *plVar34;
  long *plVar35;
  long lVar36;
  undefined4 uVar37;
  uint *puVar38;
  ulong *puVar39;
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  undefined4 uVar46;
  long *plVar47;
  undefined1 uVar49;
  undefined2 uVar48;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 in_stack_fffffffffffffe98;
  undefined8 in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffea8;
  undefined4 uVar58;
  undefined8 in_stack_fffffffffffffeb0;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar59;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar60;
  ulong local_f8;
  ulong local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_a0 [5];
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar46 = (undefined4)((ulong)in_stack_fffffffffffffe98 >> 0x20);
  uVar37 = (undefined4)((ulong)in_stack_fffffffffffffea0 >> 0x20);
  uVar58 = (undefined4)((ulong)in_stack_fffffffffffffea8 >> 0x20);
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffeb0 >> 0x20);
  uVar59 = (undefined4)((ulong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar60 = (undefined4)((ulong)in_stack_fffffffffffffec0 >> 0x20);
  lVar24 = 0;
  if (param_1 != 0) {
    lVar24 = param_3;
  }
  if (0x75 < *(uint *)(param_4 + 0x28)) {
    return 1;
  }
  uVar40 = (ulong)param_6;
  switch(*(uint *)(param_4 + 0x28)) {
  case 0:
    uVar11 = *(uint *)*param_5;
    if (uVar11 == 2) {
      iVar8 = *(int *)param_5[1];
      if (iVar8 == 1) {
        lVar19 = *(long *)(param_3 + 0x10);
        uVar11 = ((uint *)*param_5)[1];
        puVar31 = (uint *)param_5[5];
        iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,
                             lVar19 + (long)(int)uVar11 * 0x70,uVar11,uVar40);
        if (iVar8 != 0) {
          return 1;
        }
        if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
          if (lVar24 == 0) {
            return 1;
          }
          uVar11 = *(uint *)(*param_5 + 4);
        }
        else {
          iVar8 = *(int *)(*param_5 + 8);
          iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,
                                iVar8,uVar40);
          if (iVar10 != 0) {
            return 1;
          }
          if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
            iVar8 = *(int *)(param_5[1] + 4);
            iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70
                                  ,iVar8,uVar40);
            if (iVar10 != 0) {
              return 1;
            }
            local_f0 = (ulong)*(int *)(param_5[1] + 4);
            if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = 
              "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
              goto LAB_003bfa00;
            }
            if (puVar31 == (uint *)0x0) {
              uVar57 = 0x7f800000;
              uVar12 = 0xff800000;
            }
            else {
              uVar42 = (ulong)*puVar31;
              uVar57 = 0x7f800000;
              uVar12 = 0xff800000;
              switch(uVar42) {
              case 0:
                break;
              case 1:
                uVar12 = 0;
                uVar57 = 0x7f800000;
                break;
              case 2:
                uVar57 = 0x3f800000;
                uVar12 = 0xbf800000;
                break;
              case 3:
                uVar57 = 0x40c00000;
                uVar12 = 0;
                break;
              case 4:
switchD_003bfc40_caseD_4:
                if (lVar24 == 0) {
                  return 1;
                }
LAB_003bfc58:
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "unsupported fused activation (Tanh) in node #%d";
                goto LAB_003bfc8c;
              case 5:
switchD_003bfc40_caseD_5:
                if (lVar24 == 0) {
                  return 1;
                }
LAB_003bfc6c:
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "unsupported fused activation (Sign) in node #%d";
                goto LAB_003bfc8c;
              case 6:
switchD_003bfc40_caseD_6:
                if (lVar24 == 0) {
                  return 1;
                }
LAB_003bfc80:
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "unsupported fused activation (Sigmoid) in node #%d";
                goto LAB_003bfc8c;
              default:
                if (lVar24 == 0) {
                  return 1;
                }
LAB_003bd9e8:
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "invalid fused activation (%d) in node #%d";
LAB_003be48c:
                uVar16 = uVar42 & 0xffffffff;
                goto LAB_003bbd70;
              }
            }
            if (param_1 == 0) {
              return 0;
            }
            lVar19 = *param_8;
            iVar8 = FUN_003ddfe4(uVar12,uVar57,param_1,
                                 *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 4) * 4),
                                 *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 8) * 4),
                                 *(undefined4 *)(lVar19 + local_f0 * 4),0);
            if (iVar8 == 0) {
              return 0;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "failed to delegate ADD node #%d";
            goto LAB_003bfc8c;
          }
          if (lVar24 == 0) {
            return 1;
          }
          uVar11 = *(uint *)(*param_5 + 8);
        }
        local_f0 = (ulong)uVar11;
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
        goto LAB_003bfa00;
      }
      goto LAB_003bac84;
    }
    goto LAB_003ba890;
  case 1:
    iVar8 = *(int *)*param_5;
    if (iVar8 != 1) {
LAB_003bac70:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
      goto LAB_003bac94;
    }
    iVar8 = *(int *)param_5[1];
    if (iVar8 != 1) goto LAB_003bac84;
    uVar43 = (ulong)((int *)*param_5)[1];
    lVar19 = *(long *)(param_3 + 0x10);
    if (*(int *)(lVar19 + uVar43 * 0x70) != 1) {
LAB_003bc0f8:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bc7f0;
    }
    if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
      uVar43 = (ulong)((int *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bc0f8;
      if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
        puVar31 = (uint *)param_5[5];
        iVar8 = FUN_003c02b8(lVar24,puVar31,uVar40);
        if (iVar8 != 0) {
          return 1;
        }
        uVar11 = *puVar31;
        if (uVar11 == 1) {
          uVar37 = 4;
        }
        else {
          if (uVar11 != 2) {
LAB_003bf19c:
            local_f0 = (ulong)uVar11;
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "invalid padding mode (%d) in node #%d";
            goto LAB_003bfa00;
          }
          uVar37 = 0;
        }
        local_f0 = (ulong)puVar31[5];
        uVar57 = 0x7f800000;
        uVar12 = 0xff800000;
        switch(local_f0) {
        case 0:
          break;
        case 1:
          uVar12 = 0;
          uVar57 = 0x7f800000;
          break;
        case 2:
          uVar57 = 0x3f800000;
          uVar12 = 0xbf800000;
          break;
        case 3:
          uVar57 = 0x40c00000;
          uVar12 = 0;
          break;
        case 4:
          goto switchD_003bfc40_caseD_4;
        case 5:
          goto switchD_003bfc40_caseD_5;
        case 6:
          goto switchD_003bfc40_caseD_6;
        default:
switchD_003bfb10_default:
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "invalid fused activation (%d) in node #%d";
          goto LAB_003bfa00;
        }
        if (param_1 == 0) {
          return 0;
        }
        if ((puVar31[4] == 1) && (puVar31[3] == 1)) {
          iVar8 = FUN_003debf8(param_1,*(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                               *(undefined4 *)(*param_8 + (long)*(int *)(param_5[1] + 4) * 4),0);
        }
        else {
          iVar8 = FUN_003de62c(uVar12,uVar57,param_1,0,0,0,0,puVar31[4],puVar31[3],puVar31[2],
                               puVar31[1],
                               *(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                               *(undefined4 *)(*param_8 + (long)*(int *)(param_5[1] + 4) * 4),
                               CONCAT44(uVar46,uVar37));
        }
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate AVERAGE_POOL_2D node #%d";
        goto LAB_003bfc8c;
      }
    }
LAB_003bae90:
    if (lVar24 == 0) {
      return 1;
    }
    goto LAB_003bae94;
  default:
    goto switchD_003ba294_caseD_2;
  case 3:
    puVar31 = (uint *)param_5[5];
    uVar11 = puVar31[1];
    if ((int)uVar11 < 1) {
LAB_003bf9ec:
      local_f0 = (ulong)uVar11;
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid stride width %d in node #%d";
      goto LAB_003bfa00;
    }
    local_f0 = (ulong)puVar31[2];
    if ((int)puVar31[2] < 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid stride height %d in node #%d";
      goto LAB_003bfa00;
    }
    local_f0 = (ulong)puVar31[4];
    if ((int)puVar31[4] < 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid dilation width factor %d in node #%d";
      goto LAB_003bfa00;
    }
    local_f0 = (ulong)puVar31[5];
    if ((int)puVar31[5] < 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid dilation height factor %d in node #%d";
      goto LAB_003bfa00;
    }
    uVar11 = *(uint *)*param_5;
    if (uVar11 == 3) {
      uVar16 = (ulong)*(uint *)param_5[1];
      if (*(uint *)param_5[1] != 1) goto LAB_003bb02c;
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      piVar33 = (int *)(lVar19 + (long)(int)uVar11 * 0x70);
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar33,uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      puVar25 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
      uVar9 = *puVar25;
      uVar16 = (ulong)*(uint *)(*param_5 + 4);
      if (uVar9 != 4) goto LAB_003bc1c8;
      uVar9 = puVar25[1];
      if ((int)uVar9 < 1) goto LAB_003bc4f8;
      uVar9 = puVar25[2];
      if ((int)uVar9 < 1) goto LAB_003bc700;
      uVar9 = puVar25[3];
      if ((int)uVar9 < 1) goto LAB_003bca04;
      uVar9 = puVar25[4];
      if ((int)uVar9 < 1) goto LAB_003bcbe0;
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) goto LAB_003bb024;
      iVar8 = *(int *)(*param_5 + 8);
      piVar17 = (int *)(lVar19 + (long)iVar8 * 0x70);
      uVar11 = FUN_003c0408(uVar16,*(undefined4 *)(param_2 + 0xd4),lVar24,piVar17,0,iVar8,uVar40);
      if (uVar11 != 0) {
        return (ulong)uVar11;
      }
      lVar29 = (long)iVar8;
      iVar8 = *(int *)(*param_5 + 8);
      uVar42 = (ulong)iVar8;
      plVar47 = (long *)(lVar19 + lVar29 * 0x70 + 0x10);
      puVar25 = (uint *)*plVar47;
      uVar9 = *puVar25;
      if (uVar9 != 4) {
LAB_003bf1b0:
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = 
        "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
        uVar16 = 4;
        uVar43 = uVar42 & 0xffffffff;
        goto LAB_003bcf10;
      }
      uVar9 = puVar25[1];
      if ((int)uVar9 < 1) {
LAB_003bf1d0:
        uVar43 = 0;
        goto LAB_003bf1ec;
      }
      uVar9 = puVar25[2];
      if (0 < (int)uVar9) {
        uVar9 = puVar25[3];
        if ((int)uVar9 < 1) goto LAB_003bf1e0;
        uVar9 = puVar25[4];
        if ((int)uVar9 < 1) goto LAB_003bf1e8;
        uVar43 = param_7[1];
        uVar49 = (undefined1)(uVar43 >> 8);
        uVar50 = (undefined1)(uVar43 >> 0x10);
        uVar51 = (undefined1)(uVar43 >> 0x18);
        uVar52 = (undefined1)(uVar43 >> 0x20);
        uVar53 = (undefined1)(uVar43 >> 0x28);
        uVar54 = (undefined1)(uVar43 >> 0x30);
        uVar55 = (undefined1)(uVar43 >> 0x38);
        if (uVar43 != 0) {
          uVar12 = CONCAT17(POPCOUNT(uVar55),
                            CONCAT16(POPCOUNT(uVar54),
                                     CONCAT15(POPCOUNT(uVar53),
                                              CONCAT14(POPCOUNT(uVar52),
                                                       CONCAT13(POPCOUNT(uVar51),
                                                                CONCAT12(POPCOUNT(uVar50),
                                                                         CONCAT11(POPCOUNT(uVar49),
                                                                                  POPCOUNT((char)
                                                  uVar43))))))));
          uVar48 = NEON_uaddlv(uVar12,1);
          uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
          if (uVar16 < 2) {
            uVar45 = uVar43 - 1 & uVar42;
          }
          else {
            uVar45 = uVar42;
            if (uVar43 <= uVar42) {
              uVar45 = 0;
              if (uVar43 != 0) {
                uVar45 = uVar42 / uVar43;
              }
              uVar45 = uVar42 - uVar45 * uVar43;
            }
          }
          plVar34 = *(long **)(*param_7 + uVar45 * 8);
          if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
            if (uVar16 < 2) {
              do {
                if (plVar34[1] == uVar42) {
                  if ((int)plVar34[2] == iVar8) goto LAB_003be434;
                }
                else if ((plVar34[1] & uVar43 - 1) != uVar45) break;
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
            else {
              do {
                uVar16 = plVar34[1];
                if (uVar16 == uVar42) {
                  if ((int)plVar34[2] == iVar8) goto LAB_003be434;
                }
                else {
                  if (uVar43 <= uVar16) {
                    uVar44 = 0;
                    if (uVar43 != 0) {
                      uVar44 = uVar16 / uVar43;
                    }
                    uVar16 = uVar16 - uVar44 * uVar43;
                  }
                  if (uVar16 != uVar45) break;
                }
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
          }
        }
        if ((*(int *)(lVar19 + lVar29 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + lVar29 * 0x70 + 8) == 0)) goto LAB_003be47c;
LAB_003be434:
        uVar11 = *(uint *)(*param_5 + 0xc);
        local_f0 = (ulong)uVar11;
        if ((int)uVar11 < 0) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "unsupported CONV_2D node #%d without bias";
          goto LAB_003bfc8c;
        }
        iVar8 = *(int *)(lVar19 + local_f0 * 0x70);
        if (iVar8 != 1) {
          if ((iVar8 != 2) || ((*(byte *)(param_2 + 0xd4) & 1) == 0)) {
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            uVar12 = FUN_004436ec();
            goto LAB_003bd480;
          }
          uVar9 = *(uint *)(lVar19 + local_f0 * 0x70 + 0x50);
          uVar16 = (ulong)uVar9;
          if ((uVar9 != 1) || (*(int *)(*(long *)(lVar19 + local_f0 * 0x70 + 0x58) + 0x10) != 0)) {
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "unsupported quantization type %d in tensor #%d in node #%d";
            goto LAB_003bbf9c;
          }
        }
        puVar25 = *(uint **)(lVar19 + local_f0 * 0x70 + 0x10);
        uVar9 = *puVar25;
        uVar16 = (ulong)uVar9;
        if (uVar9 != 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          uVar28 = local_f0;
          goto LAB_003be658;
        }
        uVar9 = puVar25[1];
        uVar16 = (ulong)uVar9;
        if ((int)uVar9 < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          goto LAB_003be890;
        }
        if (uVar43 != 0) {
          uVar12 = CONCAT17(POPCOUNT(uVar55),
                            CONCAT16(POPCOUNT(uVar54),
                                     CONCAT15(POPCOUNT(uVar53),
                                              CONCAT14(POPCOUNT(uVar52),
                                                       CONCAT13(POPCOUNT(uVar51),
                                                                CONCAT12(POPCOUNT(uVar50),
                                                                         CONCAT11(POPCOUNT(uVar49),
                                                                                  POPCOUNT((char)
                                                  uVar43))))))));
          uVar48 = NEON_uaddlv(uVar12,1);
          uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
          if (uVar16 < 2) {
            uVar42 = (ulong)((int)uVar43 - 1U & uVar11);
          }
          else {
            uVar42 = local_f0;
            if (uVar43 <= local_f0) {
              uVar42 = 0;
              if (uVar43 != 0) {
                uVar42 = local_f0 / uVar43;
              }
              uVar42 = local_f0 - uVar42 * uVar43;
            }
          }
          plVar34 = *(long **)(*param_7 + uVar42 * 8);
          if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
            if (uVar16 < 2) {
              do {
                if (plVar34[1] == local_f0) {
                  if (*(uint *)(plVar34 + 2) == uVar11) goto LAB_003bf0b8;
                }
                else if ((plVar34[1] & uVar43 - 1) != uVar42) break;
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
            else {
              do {
                uVar16 = plVar34[1];
                if (uVar16 == local_f0) {
                  if (*(uint *)(plVar34 + 2) == uVar11) goto LAB_003bf0b8;
                }
                else {
                  if (uVar43 <= uVar16) {
                    uVar45 = 0;
                    if (uVar43 != 0) {
                      uVar45 = uVar16 / uVar43;
                    }
                    uVar16 = uVar16 - uVar45 * uVar43;
                  }
                  if (uVar16 != uVar42) break;
                }
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
          }
        }
        if ((*(int *)(lVar19 + local_f0 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + local_f0 * 0x70 + 8) == 0)) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
          goto LAB_003bfa00;
        }
LAB_003bf0b8:
        iVar8 = *(int *)(param_5[1] + 4);
        piVar32 = (int *)(lVar19 + (long)iVar8 * 0x70);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar32,iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        puVar25 = *(uint **)(lVar19 + (long)iVar8 * 0x70 + 0x10);
        uVar9 = *puVar25;
        uVar42 = (ulong)*(int *)(param_5[1] + 4);
        if (uVar9 != 4) goto LAB_003bf1b0;
        uVar9 = puVar25[1];
        if ((int)uVar9 < 1) goto LAB_003bf1d0;
        uVar9 = puVar25[2];
        if (0 < (int)uVar9) {
          uVar9 = puVar25[3];
          if ((int)uVar9 < 1) goto LAB_003bf1e0;
          uVar9 = puVar25[4];
          if ((int)uVar9 < 1) goto LAB_003bf1e8;
          if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
            iVar8 = *piVar33;
            if ((iVar8 != *piVar32) || (iVar8 != *piVar17)) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "unsupported mixed types in CONV_2D operator #%d";
              goto LAB_003bfc8c;
            }
            lVar19 = *plVar47;
            uVar11 = *puVar31;
            if (uVar11 == 1) {
              uVar37 = 4;
            }
            else {
              if (uVar11 != 2) goto LAB_003bf19c;
              uVar37 = 0;
            }
            local_f0 = (ulong)puVar31[3];
            uVar57 = 0x7f800000;
            uVar12 = 0xff800000;
            switch(local_f0) {
            case 0:
              break;
            case 1:
              uVar12 = 0;
              uVar57 = 0x7f800000;
              break;
            case 2:
              uVar57 = 0x3f800000;
              uVar12 = 0xbf800000;
              break;
            case 3:
              uVar57 = 0x40c00000;
              uVar12 = 0;
              break;
            case 4:
              goto switchD_003bfc40_caseD_4;
            case 5:
              goto switchD_003bfc40_caseD_5;
            case 6:
              goto switchD_003bfc40_caseD_6;
            default:
              goto switchD_003bfb10_default;
            }
            if (param_1 == 0) {
              return 0;
            }
            lVar29 = *param_5;
            lVar36 = *param_8;
            iVar8 = FUN_003df200(uVar12,uVar57,param_1,0,0,0,0,*(undefined4 *)(lVar19 + 8),
                                 *(undefined4 *)(lVar19 + 0xc),puVar31[2],puVar31[1],puVar31[5],
                                 puVar31[4],CONCAT44(uVar46,1),(long)*(int *)(lVar19 + 0x10),
                                 (long)*(int *)(lVar19 + 4),
                                 CONCAT44(uVar18,*(undefined4 *)
                                                  (lVar36 + (long)*(int *)(lVar29 + 4) * 4)),
                                 CONCAT44(uVar59,*(undefined4 *)
                                                  (lVar36 + (long)*(int *)(lVar29 + 8) * 4)),
                                 CONCAT44(uVar60,*(undefined4 *)
                                                  (lVar36 + (long)*(int *)(lVar29 + 0xc) * 4)),
                                 *(undefined4 *)(lVar36 + uVar42 * 4),uVar37);
            if (iVar8 == 0) {
              return 0;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "failed to delegate CONV_2D node #%d";
            goto LAB_003bfc8c;
          }
LAB_003bed00:
          if (lVar24 == 0) {
            return 1;
          }
          goto LAB_003bb368;
        }
      }
LAB_003bf1d8:
      uVar43 = 1;
LAB_003bf1ec:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
      uVar16 = uVar42 & 0xffffffff;
      goto LAB_003bcf10;
    }
LAB_003bb9c4:
    uVar16 = (ulong)uVar11;
    if (lVar24 == 0) {
      return 1;
    }
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
    local_f0 = 3;
    goto LAB_003bbf98;
  case 4:
    uVar11 = *(uint *)*param_5;
    if (uVar11 != 3) goto LAB_003bb9c4;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      puVar31 = (uint *)param_5[5];
      piVar33 = (int *)(lVar19 + (long)(int)uVar11 * 0x70);
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar33,uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      puVar25 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
      uVar9 = *puVar25;
      uVar16 = (ulong)*(uint *)(*param_5 + 4);
      if (uVar9 != 4) {
LAB_003bc1c8:
        uVar43 = uVar16;
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bc27c:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = 
        "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
        uVar16 = 4;
        goto LAB_003bcf10;
      }
      uVar9 = puVar25[1];
      if ((int)uVar9 < 1) {
LAB_003bc4f8:
        uVar43 = 0;
      }
      else {
        uVar9 = puVar25[2];
        if ((int)uVar9 < 1) {
LAB_003bc700:
          uVar43 = 1;
        }
        else {
          uVar9 = puVar25[3];
          if ((int)uVar9 < 1) {
LAB_003bca04:
            uVar43 = 2;
          }
          else {
            uVar9 = puVar25[4];
            if (0 < (int)uVar9) {
              if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) != 4) {
                iVar8 = *(int *)(*param_5 + 8);
                piVar17 = (int *)(lVar19 + (long)iVar8 * 0x70);
                iVar10 = FUN_003c0408(uVar16,*(undefined4 *)(param_2 + 0xd4),lVar24,piVar17,3,iVar8,
                                      uVar40);
                if (iVar10 != 0) {
                  return 1;
                }
                lVar29 = (long)iVar8;
                iVar8 = *(int *)(*param_5 + 8);
                uVar42 = (ulong)iVar8;
                plVar47 = (long *)(lVar19 + lVar29 * 0x70 + 0x10);
                puVar25 = (uint *)*plVar47;
                uVar9 = *puVar25;
                if (uVar9 != 4) goto LAB_003bf1b0;
                uVar9 = puVar25[1];
                if ((int)uVar9 < 1) goto LAB_003bf1d0;
                uVar9 = puVar25[2];
                if ((int)uVar9 < 1) goto LAB_003bf1d8;
                uVar9 = puVar25[3];
                if ((int)uVar9 < 1) {
LAB_003bf1e0:
                  uVar43 = 2;
                }
                else {
                  uVar9 = puVar25[4];
                  if (0 < (int)uVar9) {
                    uVar43 = param_7[1];
                    uVar49 = (undefined1)(uVar43 >> 8);
                    uVar50 = (undefined1)(uVar43 >> 0x10);
                    uVar51 = (undefined1)(uVar43 >> 0x18);
                    uVar52 = (undefined1)(uVar43 >> 0x20);
                    uVar53 = (undefined1)(uVar43 >> 0x28);
                    uVar54 = (undefined1)(uVar43 >> 0x30);
                    uVar55 = (undefined1)(uVar43 >> 0x38);
                    if (uVar43 != 0) {
                      uVar12 = CONCAT17(POPCOUNT(uVar55),
                                        CONCAT16(POPCOUNT(uVar54),
                                                 CONCAT15(POPCOUNT(uVar53),
                                                          CONCAT14(POPCOUNT(uVar52),
                                                                   CONCAT13(POPCOUNT(uVar51),
                                                                            CONCAT12(POPCOUNT(uVar50
                                                  ),CONCAT11(POPCOUNT(uVar49),POPCOUNT((char)uVar43)
                                                            )))))));
                      uVar48 = NEON_uaddlv(uVar12,1);
                      uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
                      if (uVar16 < 2) {
                        uVar45 = uVar43 - 1 & uVar42;
                      }
                      else {
                        uVar45 = uVar42;
                        if (uVar43 <= uVar42) {
                          uVar45 = 0;
                          if (uVar43 != 0) {
                            uVar45 = uVar42 / uVar43;
                          }
                          uVar45 = uVar42 - uVar45 * uVar43;
                        }
                      }
                      plVar34 = *(long **)(*param_7 + uVar45 * 8);
                      if ((plVar34 != (long *)0x0) &&
                         (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
                        if (uVar16 < 2) {
                          do {
                            if (plVar34[1] == uVar42) {
                              if ((int)plVar34[2] == iVar8) goto LAB_003bde6c;
                            }
                            else if ((plVar34[1] & uVar43 - 1) != uVar45) break;
                            plVar34 = (long *)*plVar34;
                          } while (plVar34 != (long *)0x0);
                        }
                        else {
                          do {
                            uVar16 = plVar34[1];
                            if (uVar16 == uVar42) {
                              if ((int)plVar34[2] == iVar8) goto LAB_003bde6c;
                            }
                            else {
                              if (uVar43 <= uVar16) {
                                uVar44 = 0;
                                if (uVar43 != 0) {
                                  uVar44 = uVar16 / uVar43;
                                }
                                uVar16 = uVar16 - uVar44 * uVar43;
                              }
                              if (uVar16 != uVar45) break;
                            }
                            plVar34 = (long *)*plVar34;
                          } while (plVar34 != (long *)0x0);
                        }
                      }
                    }
                    if ((*(int *)(lVar19 + lVar29 * 0x70 + 0x20) != 1) ||
                       (*(long *)(lVar19 + lVar29 * 0x70 + 8) == 0)) {
LAB_003be47c:
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      pcVar13 = 
                      "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor"
                      ;
                      goto LAB_003be48c;
                    }
LAB_003bde6c:
                    uVar9 = *(uint *)(*param_5 + 0xc);
                    local_f0 = (ulong)uVar9;
                    if ((int)uVar9 < 0) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      pcVar13 = "unsupported DEPTHWISE_CONV_2D node #%d without bias";
                      goto LAB_003bfc8c;
                    }
                    iVar8 = *(int *)(lVar19 + local_f0 * 0x70);
                    if (iVar8 != 1) {
                      if ((iVar8 != 2) || ((*(byte *)(param_2 + 0xd4) & 1) == 0)) {
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        uVar12 = FUN_004436ec();
                        goto LAB_003bd480;
                      }
                      uVar11 = *(uint *)(lVar19 + local_f0 * 0x70 + 0x50);
                      if ((uVar11 != 1) ||
                         (*(int *)(*(long *)(lVar19 + local_f0 * 0x70 + 0x58) + 0x10) != 0)) {
                        if (lVar24 == 0) {
                          return 1;
                        }
LAB_003be53c:
                        uVar16 = (ulong)uVar11;
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = "unsupported quantization type %d in tensor #%d in node #%d";
                        goto LAB_003bbf9c;
                      }
                    }
                    puVar25 = *(uint **)(lVar19 + local_f0 * 0x70 + 0x10);
                    uVar11 = *puVar25;
                    uVar16 = (ulong)uVar11;
                    if (uVar11 != 1) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      uVar28 = local_f0;
                      goto LAB_003be658;
                    }
                    uVar11 = puVar25[1];
                    uVar16 = (ulong)uVar11;
                    if ((int)uVar11 < 1) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      goto LAB_003be890;
                    }
                    if (uVar43 != 0) {
                      uVar12 = CONCAT17(POPCOUNT(uVar55),
                                        CONCAT16(POPCOUNT(uVar54),
                                                 CONCAT15(POPCOUNT(uVar53),
                                                          CONCAT14(POPCOUNT(uVar52),
                                                                   CONCAT13(POPCOUNT(uVar51),
                                                                            CONCAT12(POPCOUNT(uVar50
                                                  ),CONCAT11(POPCOUNT(uVar49),POPCOUNT((char)uVar43)
                                                            )))))));
                      uVar48 = NEON_uaddlv(uVar12,1);
                      uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
                      if (uVar16 < 2) {
                        uVar42 = (ulong)((int)uVar43 - 1U & uVar9);
                      }
                      else {
                        uVar42 = local_f0;
                        if (uVar43 <= local_f0) {
                          uVar42 = 0;
                          if (uVar43 != 0) {
                            uVar42 = local_f0 / uVar43;
                          }
                          uVar42 = local_f0 - uVar42 * uVar43;
                        }
                      }
                      plVar34 = *(long **)(*param_7 + uVar42 * 8);
                      if ((plVar34 != (long *)0x0) &&
                         (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
                        if (uVar16 < 2) {
                          do {
                            if (plVar34[1] == local_f0) {
                              if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bec6c;
                            }
                            else if ((plVar34[1] & uVar43 - 1) != uVar42) break;
                            plVar34 = (long *)*plVar34;
                          } while (plVar34 != (long *)0x0);
                        }
                        else {
                          do {
                            uVar16 = plVar34[1];
                            if (uVar16 == local_f0) {
                              if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bec6c;
                            }
                            else {
                              if (uVar43 <= uVar16) {
                                uVar45 = 0;
                                if (uVar43 != 0) {
                                  uVar45 = uVar16 / uVar43;
                                }
                                uVar16 = uVar16 - uVar45 * uVar43;
                              }
                              if (uVar16 != uVar42) break;
                            }
                            plVar34 = (long *)*plVar34;
                          } while (plVar34 != (long *)0x0);
                        }
                      }
                    }
                    if ((*(int *)(lVar19 + local_f0 * 0x70 + 0x20) != 1) ||
                       (*(long *)(lVar19 + local_f0 * 0x70 + 8) == 0)) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      pcVar13 = 
                      "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor"
                      ;
                      goto LAB_003bfa00;
                    }
LAB_003bec6c:
                    iVar8 = *(int *)(param_5[1] + 4);
                    piVar32 = (int *)(lVar19 + (long)iVar8 * 0x70);
                    iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar32,iVar8,
                                          uVar40);
                    if (iVar10 != 0) {
                      return 1;
                    }
                    puVar25 = *(uint **)(lVar19 + (long)iVar8 * 0x70 + 0x10);
                    uVar9 = *puVar25;
                    uVar42 = (ulong)*(int *)(param_5[1] + 4);
                    if (uVar9 != 4) goto LAB_003bf1b0;
                    uVar9 = puVar25[1];
                    if ((int)uVar9 < 1) goto LAB_003bf1d0;
                    uVar9 = puVar25[2];
                    if ((int)uVar9 < 1) goto LAB_003bf1d8;
                    uVar9 = puVar25[3];
                    if ((int)uVar9 < 1) goto LAB_003bf1e0;
                    uVar9 = puVar25[4];
                    if (0 < (int)uVar9) {
                      if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) goto LAB_003bed00;
                      iVar8 = *piVar33;
                      if ((iVar8 != *piVar32) || (iVar8 != *piVar17)) {
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = "unsupported mixed types in DEPTHWISE_CONV_2D operator #%d";
                        goto LAB_003bfc8c;
                      }
                      uVar11 = puVar31[1];
                      if (0 < (int)uVar11) {
                        uVar9 = puVar31[2];
                        if ((int)uVar9 < 1) {
                          if (lVar24 == 0) {
                            return 1;
                          }
                          pcVar20 = *(code **)(lVar24 + 0x28);
                          pcVar13 = "invalid stride height %d in node #%d";
                          local_f0 = (ulong)uVar9;
                          goto LAB_003bfa00;
                        }
                        uVar15 = puVar31[3];
                        if ((int)uVar15 < 1) {
                          if (lVar24 == 0) {
                            return 1;
                          }
                          pcVar20 = *(code **)(lVar24 + 0x28);
                          pcVar13 = "invalid depth multiplier %d in node #%d";
                          local_f0 = (ulong)uVar15;
                          goto LAB_003bfa00;
                        }
                        lVar19 = *plVar47;
                        uVar5 = *(uint *)(lVar19 + 0x10);
                        local_f0 = (ulong)uVar5;
                        iVar8 = 0;
                        if (uVar15 != 0) {
                          iVar8 = (int)uVar5 / (int)uVar15;
                        }
                        if (uVar5 == iVar8 * uVar15) {
                          uVar5 = puVar31[5];
                          if ((int)uVar5 < 1) {
                            if (lVar24 == 0) {
                              return 1;
                            }
                            pcVar20 = *(code **)(lVar24 + 0x28);
                            pcVar13 = "invalid dilation width factor %d in node #%d";
                            local_f0 = (ulong)uVar5;
                            goto LAB_003bfa00;
                          }
                          uVar41 = puVar31[6];
                          if ((int)uVar41 < 1) {
                            if (lVar24 == 0) {
                              return 1;
                            }
                            pcVar20 = *(code **)(lVar24 + 0x28);
                            pcVar13 = "invalid dilation height factor %d in node #%d";
                            local_f0 = (ulong)uVar41;
                            goto LAB_003bfa00;
                          }
                          uVar2 = *puVar31;
                          if (uVar2 == 1) {
                            uVar37 = 4;
                          }
                          else {
                            if (uVar2 != 2) {
                              if (lVar24 == 0) {
                                return 1;
                              }
                              pcVar20 = *(code **)(lVar24 + 0x28);
                              pcVar13 = "invalid padding mode (%d) in node #%d";
                              local_f0 = (ulong)uVar2;
                              goto LAB_003bfa00;
                            }
                            uVar37 = 0;
                          }
                          local_f0 = (ulong)puVar31[4];
                          uVar57 = 0x7f800000;
                          uVar12 = 0xff800000;
                          switch(local_f0) {
                          case 0:
                            break;
                          case 1:
                            uVar12 = 0;
                            uVar57 = 0x7f800000;
                            break;
                          case 2:
                            uVar57 = 0x3f800000;
                            uVar12 = 0xbf800000;
                            break;
                          case 3:
                            uVar57 = 0x40c00000;
                            uVar12 = 0;
                            break;
                          case 4:
                            goto switchD_003bfc40_caseD_4;
                          case 5:
                            goto switchD_003bfc40_caseD_5;
                          case 6:
                            goto switchD_003bfc40_caseD_6;
                          default:
                            if (lVar24 == 0) {
                              return 1;
                            }
                            pcVar20 = *(code **)(lVar24 + 0x28);
                            pcVar13 = "invalid fused activation (%d) in node #%d";
                            goto LAB_003bfa00;
                          }
                          if (param_1 == 0) {
                            return 0;
                          }
                          lVar29 = *param_5;
                          lVar36 = *param_8;
                          iVar8 = FUN_003e01e4(uVar12,uVar57,param_1,0,0,0,0,
                                               *(undefined4 *)(lVar19 + 8),
                                               *(undefined4 *)(lVar19 + 0xc),uVar9,uVar11,uVar41,
                                               uVar5,CONCAT44(uVar46,uVar15),iVar8,
                                               CONCAT44(uVar58,*(undefined4 *)
                                                                (lVar36 + (long)*(int *)(lVar29 + 4)
                                                                          * 4)),
                                               CONCAT44(uVar18,*(undefined4 *)
                                                                (lVar36 + (long)*(int *)(lVar29 + 8)
                                                                          * 4)),
                                               CONCAT44(uVar59,*(undefined4 *)
                                                                (lVar36 + (long)*(int *)(lVar29 + 
                                                  0xc) * 4)),
                                               CONCAT44(uVar60,*(undefined4 *)(lVar36 + uVar42 * 4))
                                               ,uVar37);
                          if (iVar8 == 0) {
                            return 0;
                          }
                          pcVar20 = *(code **)(lVar24 + 0x28);
                          pcVar13 = "failed to delegate DEPTHWISE_CONV_2D node #%d";
                          goto LAB_003bfc8c;
                        }
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = 
                        "depth multiplier %d is incompatible with number of output channels %d in node #%d"
                        ;
                        uVar16 = (ulong)uVar15;
                        goto LAB_003bbf9c;
                      }
                      goto LAB_003bf9ec;
                    }
                  }
LAB_003bf1e8:
                  uVar43 = 3;
                }
                goto LAB_003bf1ec;
              }
LAB_003bb024:
              if (lVar24 == 0) {
                return 1;
              }
              goto LAB_003bc4e8;
            }
LAB_003bcbe0:
            uVar43 = 3;
          }
        }
      }
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bcbf4:
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
      goto LAB_003bcf10;
    }
LAB_003bb02c:
    if (lVar24 == 0) {
      return 1;
    }
    goto LAB_003bbf88;
  case 5:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar11 = *(uint *)param_5[1];
      uVar16 = (ulong)uVar11;
      if (uVar11 == 1) {
        uVar43 = (ulong)(int)((uint *)*param_5)[1];
        lVar19 = *(long *)(param_3 + 0x10);
        if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
          if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 4) goto LAB_003bae90;
          uVar44 = (ulong)(int)((uint *)param_5[1])[1];
          if (*(int *)(lVar19 + uVar44 * 0x70) != 1) {
LAB_003bc134:
            if (lVar24 == 0) {
              return 1;
            }
LAB_003bce1c:
            pcVar20 = *(code **)(lVar24 + 0x28);
            uVar12 = FUN_004436ec();
            local_f0 = uVar44 & 0xffffffff;
            goto LAB_003bd480;
          }
          if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
            local_f0 = (ulong)*(uint *)param_5[5];
            if (1 < (int)*(uint *)param_5[5]) {
              if (param_1 == 0) {
                return 0;
              }
              iVar8 = FUN_003dffc8(param_1,*(undefined4 *)(*param_8 + uVar43 * 4),
                                   *(undefined4 *)(*param_8 + uVar44 * 4),local_f0,0);
              if (iVar8 == 0) {
                return 0;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "failed to delegate DEPTH_TO_SPACE node #%d";
              goto LAB_003bba18;
            }
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "invalid block size (%d) in DEPTH_TO_SPACE node #%d";
            goto LAB_003bfa00;
          }
LAB_003bc12c:
          if (lVar24 == 0) {
            return 1;
          }
          goto LAB_003bd110;
        }
        goto LAB_003bc0f8;
      }
      goto LAB_003bb02c;
    }
LAB_003baf64:
    if (lVar24 == 0) {
      return 1;
    }
    goto LAB_003bbd40;
  case 6:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003baf64;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] != 1) goto LAB_003bb02c;
    lVar19 = *(long *)(param_3 + 0x10);
    uVar11 = ((uint *)*param_5)[1];
    uVar9 = FUN_003c056c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                         uVar11,uVar40);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    local_f0 = (ulong)*(int *)(*param_5 + 4);
    if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bc180;
    }
    uVar42 = (ulong)*(int *)(param_5[1] + 4);
    if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bc2f8;
    if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) != 4) {
      if (param_1 == 0) {
        return 0;
      }
      iVar8 = FUN_003deebc(param_1,*(undefined4 *)(*param_8 + local_f0 * 4),
                           *(undefined4 *)(*param_8 + uVar42 * 4),0);
      if (iVar8 == 0) {
        return 0;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "failed to delegate DEQUANTIZE node #%d";
      goto LAB_003bba18;
    }
LAB_003babb8:
    if (lVar24 == 0) {
      return 1;
    }
LAB_003bca38:
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
    local_f0 = uVar42 & 0xffffffff;
    goto LAB_003bfa00;
  case 8:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar11 = *(uint *)param_5[1];
      uVar16 = (ulong)uVar11;
      if (uVar11 != 1) break;
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) {
LAB_003bb9bc:
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bd464:
        pcVar20 = *(code **)(lVar24 + 0x28);
        uVar12 = FUN_004436ec();
        local_f0 = uVar42 & 0xffffffff;
        goto LAB_003bd480;
      }
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bca34;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003e0f9c(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate FLOOR node #%d";
          goto LAB_003bba18;
        }
        goto LAB_003bab60;
      }
LAB_003bbd50:
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bc7f0:
      pcVar20 = *(code **)(lVar24 + 0x28);
      uVar12 = FUN_004436ec();
      local_f0 = uVar43 & 0xffffffff;
LAB_003bd480:
      (*pcVar20)(lVar24,"unsupported type %s in tensor #%d in node #%d",uVar12,local_f0,uVar40);
      return 1;
    }
LAB_003bb570:
    if (lVar24 == 0) {
      return 1;
    }
LAB_003bbd40:
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
    goto LAB_003bbf94;
  case 9:
    if (*(int *)(param_4 + 0x38) == 8) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "Unsupported version %d of FullyConnected.";
      uVar40 = 8;
      goto LAB_003bba18;
    }
    puVar31 = (uint *)param_5[5];
    if (puVar31[1] != 0) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unsupported non-default weights format in node #%d";
      goto LAB_003bba18;
    }
    uVar11 = *(uint *)*param_5;
    local_f0 = (ulong)uVar11;
    if ((uVar11 & 0xfffffffe) != 2) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unexpected number of inputs (%d) in node #%d";
      goto LAB_003bfa00;
    }
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] != 1) break;
    lVar19 = *(long *)(param_3 + 0x10);
    uVar11 = ((uint *)*param_5)[1];
    piVar33 = (int *)(lVar19 + (long)(int)uVar11 * 0x70);
    iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar33,uVar11,uVar40);
    if (iVar8 != 0) {
      return 1;
    }
    lVar29 = *param_5;
    if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) goto LAB_003ba900;
    iVar8 = *(int *)(lVar29 + 8);
    piVar17 = (int *)(lVar19 + (long)iVar8 * 0x70);
    iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar17,iVar8,uVar40);
    if (iVar10 != 0) {
      return 1;
    }
    piVar32 = (int *)*param_5;
    lVar29 = (long)iVar8;
    iVar8 = piVar32[2];
    uVar42 = (ulong)iVar8;
    plVar47 = (long *)(lVar19 + lVar29 * 0x70 + 0x10);
    puVar25 = (uint *)*plVar47;
    uVar9 = *puVar25;
    if (uVar9 != 2) {
LAB_003beec4:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      uVar16 = 2;
LAB_003beed8:
      pcVar13 = "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
      uVar43 = uVar42 & 0xffffffff;
      goto LAB_003bcf10;
    }
    uVar15 = puVar25[1];
    if ((int)uVar15 < 1) {
LAB_003beee4:
      uVar43 = 0;
      uVar9 = uVar15;
    }
    else {
      if (0 < (int)puVar25[2]) {
        uVar43 = param_7[1];
        uVar49 = (undefined1)(uVar43 >> 8);
        uVar50 = (undefined1)(uVar43 >> 0x10);
        uVar51 = (undefined1)(uVar43 >> 0x18);
        uVar52 = (undefined1)(uVar43 >> 0x20);
        uVar53 = (undefined1)(uVar43 >> 0x28);
        uVar54 = (undefined1)(uVar43 >> 0x30);
        uVar55 = (undefined1)(uVar43 >> 0x38);
        if (uVar43 != 0) {
          uVar12 = CONCAT17(POPCOUNT(uVar55),
                            CONCAT16(POPCOUNT(uVar54),
                                     CONCAT15(POPCOUNT(uVar53),
                                              CONCAT14(POPCOUNT(uVar52),
                                                       CONCAT13(POPCOUNT(uVar51),
                                                                CONCAT12(POPCOUNT(uVar50),
                                                                         CONCAT11(POPCOUNT(uVar49),
                                                                                  POPCOUNT((char)
                                                  uVar43))))))));
          uVar48 = NEON_uaddlv(uVar12,1);
          uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
          if (uVar16 < 2) {
            uVar45 = uVar43 - 1 & uVar42;
          }
          else {
            uVar45 = uVar42;
            if (uVar43 <= uVar42) {
              uVar45 = 0;
              if (uVar43 != 0) {
                uVar45 = uVar42 / uVar43;
              }
              uVar45 = uVar42 - uVar45 * uVar43;
            }
          }
          plVar34 = *(long **)(*param_7 + uVar45 * 8);
          if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
            if (uVar16 < 2) {
              do {
                if (plVar34[1] == uVar42) {
                  if ((int)plVar34[2] == iVar8) goto LAB_003bd870;
                }
                else if ((plVar34[1] & uVar43 - 1) != uVar45) break;
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
            else {
              do {
                uVar16 = plVar34[1];
                if (uVar16 == uVar42) {
                  if ((int)plVar34[2] == iVar8) goto LAB_003bd870;
                }
                else {
                  if (uVar43 <= uVar16) {
                    uVar44 = 0;
                    if (uVar43 != 0) {
                      uVar44 = uVar16 / uVar43;
                    }
                    uVar16 = uVar16 - uVar44 * uVar43;
                  }
                  if (uVar16 != uVar45) break;
                }
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
          }
        }
        if ((*(int *)(lVar19 + lVar29 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + lVar29 * 0x70 + 8) == 0)) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
          goto LAB_003bd9a0;
        }
LAB_003bd870:
        if (*piVar32 < 3) {
          local_f8 = 0xffffffff;
        }
        else {
          uVar9 = piVar32[3];
          local_f0 = (ulong)uVar9;
          local_f8 = local_f0;
          if (-1 < (int)uVar9) {
            iVar8 = *(int *)(lVar19 + local_f0 * 0x70);
            if (iVar8 != 1) {
              if ((iVar8 != 2) || ((*(byte *)(param_2 + 0xd4) & 3) == 0)) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                uVar12 = FUN_004436ec();
                goto LAB_003bd480;
              }
              uVar15 = *(uint *)(lVar19 + local_f0 * 0x70 + 0x50);
              uVar16 = (ulong)uVar15;
              if ((((uVar15 != 1) ||
                   (puVar30 = *(undefined8 **)(lVar19 + local_f0 * 0x70 + 0x58),
                   *(int *)(puVar30 + 2) != 0)) ||
                  (piVar32 = (int *)*puVar30, piVar32 == (int *)0x0)) || (*piVar32 != 1)) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "unsupported quantization type %d in tensor #%d in node #%d";
                goto LAB_003bbf9c;
              }
            }
            puVar25 = *(uint **)(lVar19 + local_f0 * 0x70 + 0x10);
            uVar15 = *puVar25;
            uVar16 = (ulong)uVar15;
            if (uVar15 != 1) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              uVar28 = local_f0;
LAB_003be658:
              pcVar13 = 
              "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
              local_f0 = 1;
              goto LAB_003bbfa0;
            }
            uVar15 = puVar25[1];
            uVar16 = (ulong)uVar15;
            if ((int)uVar15 < 1) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003be890:
              pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
              uVar28 = 0;
              goto LAB_003bbfa0;
            }
            if (uVar43 != 0) {
              uVar12 = CONCAT17(POPCOUNT(uVar55),
                                CONCAT16(POPCOUNT(uVar54),
                                         CONCAT15(POPCOUNT(uVar53),
                                                  CONCAT14(POPCOUNT(uVar52),
                                                           CONCAT13(POPCOUNT(uVar51),
                                                                    CONCAT12(POPCOUNT(uVar50),
                                                                             CONCAT11(POPCOUNT(
                                                  uVar49),POPCOUNT((char)uVar43))))))));
              uVar48 = NEON_uaddlv(uVar12,1);
              uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
              if (uVar16 < 2) {
                uVar42 = (ulong)((int)uVar43 - 1U & uVar9);
              }
              else {
                uVar42 = local_f0;
                if (uVar43 <= local_f0) {
                  uVar42 = 0;
                  if (uVar43 != 0) {
                    uVar42 = local_f0 / uVar43;
                  }
                  uVar42 = local_f0 - uVar42 * uVar43;
                }
              }
              plVar34 = *(long **)(*param_7 + uVar42 * 8);
              if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0))
              {
                if (uVar16 < 2) {
                  do {
                    if (plVar34[1] == local_f0) {
                      if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bda9c;
                    }
                    else if ((plVar34[1] & uVar43 - 1) != uVar42) break;
                    plVar34 = (long *)*plVar34;
                  } while (plVar34 != (long *)0x0);
                }
                else {
                  do {
                    uVar16 = plVar34[1];
                    if (uVar16 == local_f0) {
                      if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bda9c;
                    }
                    else {
                      if (uVar43 <= uVar16) {
                        uVar45 = 0;
                        if (uVar43 != 0) {
                          uVar45 = uVar16 / uVar43;
                        }
                        uVar16 = uVar16 - uVar45 * uVar43;
                      }
                      if (uVar16 != uVar42) break;
                    }
                    plVar34 = (long *)*plVar34;
                  } while (plVar34 != (long *)0x0);
                }
              }
            }
            if ((*(int *)(lVar19 + local_f0 * 0x70 + 0x20) != 1) ||
               (*(long *)(lVar19 + local_f0 * 0x70 + 8) == 0)) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = 
              "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
              goto LAB_003bc18c;
            }
          }
        }
LAB_003bda9c:
        iVar8 = *(int *)(param_5[1] + 4);
        piVar32 = (int *)(lVar19 + (long)iVar8 * 0x70);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,piVar32,iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        lVar29 = (long)iVar8;
        uVar5 = *(uint *)(param_5[1] + 4);
        uVar42 = (ulong)(int)uVar5;
        if (*(int *)(lVar19 + lVar29 * 0x70 + 0x20) == 4) {
LAB_003bdae8:
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor"
          ;
          goto LAB_003bd9a0;
        }
        iVar8 = *piVar33;
        if ((iVar8 != *piVar32) || (iVar8 != *piVar17)) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "unsupported mixed types in FULLY_CONNECTED operator #%d";
          goto LAB_003bba18;
        }
        puVar25 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
        uVar11 = *puVar25;
        if (uVar11 == 0) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "unexpected number of shape dimensions %d in tensor #%d";
          uVar43 = (ulong)*(uint *)(*param_5 + 4);
          uVar16 = 0;
          goto LAB_003bab08;
        }
        lVar36 = *plVar47;
        uVar41 = *(uint *)(lVar36 + 4);
        uVar9 = *(uint *)(lVar36 + 8);
        uVar43 = (ulong)uVar9;
        if ((int)uVar11 < 1) {
          iVar8 = 1;
        }
        else {
          uVar16 = 0;
          iVar8 = 1;
          do {
            uVar15 = puVar25[uVar16 + 1];
            if ((int)uVar15 < 1) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "invalid dimension #%d (%d) in tensor #%d";
              uVar11 = *(uint *)(*param_5 + 4);
              goto LAB_003beb24;
            }
            uVar16 = uVar16 + 1;
            iVar8 = uVar15 * iVar8;
          } while (uVar11 != uVar16);
        }
        if ((char)puVar31[2] == '\0') {
          uVar11 = 0;
          if (uVar9 != 0) {
            uVar11 = iVar8 / (int)uVar9;
          }
          if (iVar8 != uVar11 * uVar9) {
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = 
            "number of elements in input tensor #%d in FULLY_CONNECTED operator is not divisible by input channels (%d)"
            ;
            uVar16 = (ulong)*(uint *)(*param_5 + 4);
            goto LAB_003bab08;
          }
          puVar23 = *(uint **)(lVar19 + lVar29 * 0x70 + 0x10);
          uVar9 = *puVar23;
          if (uVar9 != 2) goto LAB_003beec4;
          uVar15 = puVar23[1];
          if ((int)uVar15 < 1) goto LAB_003beee4;
          uVar9 = puVar23[2];
          if ((int)uVar9 < 1) {
            uVar43 = 1;
            goto joined_r0x003bd670;
          }
          if (uVar15 != uVar11) {
            if (lVar24 == 0) {
              return 1;
            }
            (**(code **)(lVar24 + 0x28))
                      (lVar24,
                       "batch size %d in output tensor #%d in FULLY_CONNECTED operator does not match batch size %d in reshaped input tensor #%d"
                       ,uVar15,uVar5,uVar11,*(undefined4 *)(*param_5 + 4));
            return 1;
          }
          uVar11 = 2;
        }
        else {
          puVar23 = *(uint **)(lVar19 + lVar29 * 0x70 + 0x10);
          uVar16 = (ulong)*puVar23;
          if (*puVar23 != uVar11) {
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = 
            "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
            uVar15 = uVar5;
LAB_003beb24:
            (*pcVar20)(lVar24,pcVar13,uVar16,uVar15,uVar11);
            return 1;
          }
          if (0 < (int)uVar11) {
            uVar43 = 0;
            do {
              uVar9 = puVar23[uVar43 + 1];
              if ((int)uVar9 < 1) goto LAB_003be848;
              uVar43 = uVar43 + 1;
            } while (uVar11 != uVar43);
            if (1 < (int)uVar11) {
              lVar29 = (long)(int)uVar11 + -1;
              lVar19 = 0;
              if (lVar29 < 2) {
                lVar29 = 1;
              }
              do {
                if (puVar25[lVar19 + 1] != puVar23[lVar19 + 1]) {
                  if (lVar24 == 0) {
                    return 1;
                  }
                  (**(code **)(lVar24 + 0x28))
                            (lVar24,
                             "mismatch in shape dimension %d (%d != %d) in input and output tensors of FULLY_CONNECTED operator #%d"
                             ,lVar19,puVar25[lVar19 + 1],puVar23[lVar19 + 1],uVar40);
                  return 1;
                }
                lVar19 = lVar19 + 1;
              } while (lVar29 != lVar19);
            }
          }
        }
        if (puVar23[(int)uVar11] != uVar41) {
          if (lVar24 == 0) {
            return 1;
          }
          (**(code **)(lVar24 + 0x28))
                    (lVar24,
                     "number of channels %d in output tensor #%d does not match output channels %d in filter tensor #%d"
                     ,puVar23[(int)uVar11],uVar5,uVar41,*(undefined4 *)(*param_5 + 8));
          return 1;
        }
        local_f0 = (ulong)*puVar31;
        uVar57 = 0x7f800000;
        uVar12 = 0xff800000;
        switch(local_f0) {
        case 0:
          break;
        case 1:
          uVar12 = 0;
          uVar57 = 0x7f800000;
          break;
        case 2:
          uVar57 = 0x3f800000;
          uVar12 = 0xbf800000;
          break;
        case 3:
          uVar57 = 0x40c00000;
          uVar12 = 0;
          break;
        case 4:
          goto switchD_003bc8c4_caseD_4;
        case 5:
          goto switchD_003bc8c4_caseD_5;
        case 6:
          goto switchD_003bc8c4_caseD_6;
        default:
          goto switchD_003bd298_default;
        }
        if (param_1 == 0) {
          return 0;
        }
        lVar19 = *param_8;
        if ((int)local_f8 < 0) {
          uVar46 = 0xffffffff;
        }
        else {
          uVar46 = *(undefined4 *)(lVar19 + local_f8 * 4);
        }
        iVar8 = FUN_003e1154(uVar12,uVar57,param_1,
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 8) * 4),uVar46,
                             *(undefined4 *)(lVar19 + uVar42 * 4),
                             (ulong)((char)puVar31[2] == '\0') << 2);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate FULLY_CONNECTED node #%d";
        goto LAB_003bba18;
      }
      uVar43 = 1;
      uVar9 = puVar25[2];
    }
joined_r0x003bd670:
    if (lVar24 == 0) {
      return 1;
    }
    pcVar20 = *(code **)(lVar24 + 0x28);
    goto LAB_003beefc;
  case 0xe:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bb570;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
LAB_003bb560:
        if (lVar24 == 0) {
          return 1;
        }
        lVar19 = *param_5;
LAB_003bb568:
        local_f0 = (ulong)*(uint *)(lVar19 + 4);
LAB_003bb808:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
        goto LAB_003bfa00;
      }
      iVar8 = *(int *)(param_5[1] + 4);
      iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,iVar8
                            ,uVar40);
      if (iVar10 != 0) {
        return 1;
      }
      local_f0 = (ulong)*(int *)(param_5[1] + 4);
      if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
        if (param_1 == 0) {
          return 0;
        }
        iVar8 = FUN_003e2db8(param_1,*(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(*param_8 + local_f0 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate LOGISTIC node #%d";
        goto LAB_003bba18;
      }
LAB_003ba7ac:
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bc180:
      pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003bc184:
      pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
LAB_003bc18c:
      goto LAB_003bfa00;
    }
    break;
  case 0x11:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bb570;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      puVar31 = (uint *)param_5[5];
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) goto LAB_003bb560;
      iVar8 = *(int *)(param_5[1] + 4);
      iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,iVar8
                            ,uVar40);
      if (iVar10 != 0) {
        return 1;
      }
      if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) {
        if (lVar24 == 0) {
          return 1;
        }
        lVar19 = param_5[1];
        goto LAB_003bb568;
      }
      uVar11 = FUN_003c02b8(lVar24,puVar31,uVar40);
      if (uVar11 != 0) {
        return (ulong)uVar11;
      }
      uVar11 = *puVar31;
      local_f0 = (ulong)uVar11;
      if (uVar11 == 1) {
        uVar18 = 4;
      }
      else {
        if (uVar11 != 2) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "invalid padding mode (%d) in node #%d";
          goto LAB_003bfa00;
        }
        uVar18 = 0;
      }
      local_f0 = (ulong)puVar31[5];
      uVar57 = 0x7f800000;
      uVar12 = 0xff800000;
      switch(local_f0) {
      case 0:
        break;
      case 1:
        uVar12 = 0;
        uVar57 = 0x7f800000;
        break;
      case 2:
        uVar57 = 0x3f800000;
        uVar12 = 0xbf800000;
        break;
      case 3:
        uVar57 = 0x40c00000;
        uVar12 = 0;
        break;
      case 4:
switchD_003bc8c4_caseD_4:
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bef08:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "unsupported fused activation (Tanh) in node #%d";
        goto LAB_003bba18;
      case 5:
switchD_003bc8c4_caseD_5:
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bef1c:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "unsupported fused activation (Sign) in node #%d";
        goto LAB_003bba18;
      case 6:
switchD_003bc8c4_caseD_6:
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bef30:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "unsupported fused activation (Sigmoid) in node #%d";
        goto LAB_003bba18;
      default:
switchD_003bd298_default:
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bef44:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "invalid fused activation (%d) in node #%d";
        goto LAB_003bc18c;
      }
      if (param_1 == 0) {
        return 0;
      }
      if ((puVar31[4] == 1) && (puVar31[3] == 1)) {
        iVar8 = FUN_003debf8(param_1,*(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(*param_8 + (long)*(int *)(param_5[1] + 4) * 4),0);
      }
      else {
        iVar8 = FUN_003e1c1c(uVar12,uVar57,param_1,0,0,0,0,puVar31[4],puVar31[3],puVar31[2],
                             puVar31[1],1,1,
                             CONCAT44(uVar46,*(undefined4 *)
                                              (*param_8 + (long)*(int *)(*param_5 + 4) * 4)),
                             CONCAT44(uVar37,*(undefined4 *)
                                              (*param_8 + (long)*(int *)(param_5[1] + 4) * 4)),
                             CONCAT44(uVar58,uVar18));
      }
      if (iVar8 == 0) {
        return 0;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "failed to delegate MAX_POOL_2D node #%d";
LAB_003bba18:
      (*pcVar20)(lVar24,pcVar13,uVar40);
      return 1;
    }
    break;
  case 0x12:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 == 2) {
      uVar16 = (ulong)*(uint *)param_5[1];
      if (*(uint *)param_5[1] == 1) {
        lVar19 = *(long *)(param_3 + 0x10);
        uVar11 = ((uint *)*param_5)[1];
        puVar31 = (uint *)param_5[5];
        iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,
                             lVar19 + (long)(int)uVar11 * 0x70,uVar11,uVar40);
        if (iVar8 != 0) {
          return 1;
        }
        lVar29 = *param_5;
        if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
LAB_003ba900:
          if (lVar24 == 0) {
            return 1;
          }
LAB_003bb804:
          local_f0 = (ulong)*(uint *)(lVar29 + 4);
          goto LAB_003bb808;
        }
        iVar8 = *(int *)(lVar29 + 8);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,
                              iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) {
          if (lVar24 == 0) {
            return 1;
          }
LAB_003bc3cc:
          local_f0 = (ulong)*(uint *)(*param_5 + 8);
          goto LAB_003bb808;
        }
        iVar8 = *(int *)(param_5[1] + 4);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,
                              iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        local_f0 = (ulong)*(int *)(param_5[1] + 4);
        if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) goto LAB_003ba7ac;
        if (puVar31 == (uint *)0x0) {
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
        }
        else {
          uVar42 = (ulong)*puVar31;
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
          switch(uVar42) {
          case 0:
            break;
          case 1:
            uVar12 = 0;
            uVar57 = 0x7f800000;
            break;
          case 2:
            uVar57 = 0x3f800000;
            uVar12 = 0xbf800000;
            break;
          case 3:
            uVar57 = 0x40c00000;
            uVar12 = 0;
            break;
          case 4:
            goto switchD_003bc8c4_caseD_4;
          case 5:
            goto switchD_003bc8c4_caseD_5;
          case 6:
            goto switchD_003bc8c4_caseD_6;
          default:
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "invalid fused activation (%d) in node #%d";
LAB_003bd9a0:
            uVar16 = uVar42 & 0xffffffff;
LAB_003bab04:
            uVar43 = uVar40;
LAB_003bab08:
            (*pcVar20)(lVar24,pcVar13,uVar16,uVar43);
            return 1;
          }
        }
        if (param_1 == 0) {
          return 0;
        }
        lVar19 = *param_8;
        iVar8 = FUN_003e2600(uVar12,uVar57,param_1,
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 8) * 4),
                             *(undefined4 *)(lVar19 + local_f0 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate MUL node #%d";
        goto LAB_003bba18;
      }
      break;
    }
LAB_003bb110:
    if (lVar24 == 0) {
      return 1;
    }
    goto LAB_003bb820;
  case 0x13:
    uVar12 = *(undefined8 *)(param_3 + 0x10);
    uVar57 = 0;
    uVar56 = 0x7f800000;
    goto LAB_003baebc;
  case 0x14:
    uVar12 = *(undefined8 *)(param_3 + 0x10);
    uVar57 = 0xbf800000;
    uVar56 = 0x3f800000;
    goto LAB_003baebc;
  case 0x15:
    uVar12 = *(undefined8 *)(param_3 + 0x10);
    uVar57 = 0;
    uVar56 = 0x40c00000;
LAB_003baebc:
    uVar40 = FUN_003bffe0(uVar57,uVar56,param_1,lVar24,uVar40,param_5,uVar12,param_8);
    return uVar40;
  case 0x16:
    puVar31 = (uint *)*param_5;
    uVar11 = *puVar31;
    local_f0 = (ulong)uVar11;
    if (1 < uVar11 - 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unexpected number of inputs (%d) in node #%d: either one or two inputs expected";
      goto LAB_003bfa00;
    }
    puVar25 = (uint *)param_5[1];
    uVar16 = (ulong)*puVar25;
    if (*puVar25 != 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unexpected number of outputs (%d) in node #%d: one output expected";
      goto LAB_003bbd70;
    }
    uVar9 = puVar31[1];
    uVar42 = (ulong)(int)uVar9;
    lVar19 = *(long *)(param_3 + 0x10);
    if (*(int *)(lVar19 + uVar42 * 0x70) != 1) {
LAB_003bd460:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bd464;
    }
    puVar23 = *(uint **)(lVar19 + uVar42 * 0x70 + 0x10);
    uVar15 = *puVar23;
    if ((int)uVar15 < 0) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      goto LAB_003bc31c;
    }
    if (6 < (int)uVar15) {
      if (lVar24 == 0) {
        return 1;
      }
      (**(code **)(lVar24 + 0x28))
                (lVar24,
                 "unsupported number of shape dimensions (%d) in tensor #%d: at most %d dimensions expected"
                 ,(ulong)uVar15,uVar9,6);
      return 1;
    }
    if (0 < (int)uVar15) {
      uVar28 = 0;
      do {
        uVar9 = puVar23[uVar28 + 1];
        if ((int)uVar9 < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          uVar16 = (ulong)uVar9;
          goto LAB_003bc720;
        }
        uVar28 = uVar28 + 1;
      } while (uVar15 != uVar28);
    }
    if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bc480;
    if (uVar11 == 2) {
      uVar43 = (ulong)(int)puVar31[2];
      if (*(int *)(lVar19 + uVar43 * 0x70) != 2) goto LAB_003bc7ec;
      uVar9 = **(uint **)(lVar19 + uVar43 * 0x70 + 0x10);
      if (uVar9 != 1) {
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = 
        "unexpected number of shape dimensions (%d) in shape tensor #%d in node #%d: expected a 1D tensor"
        ;
LAB_003bcfb8:
        uVar16 = (ulong)uVar9;
        local_f0 = uVar43 & 0xffffffff;
        goto LAB_003bbf9c;
      }
      if ((*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 1) &&
         (*(long *)(lVar19 + uVar43 * 0x70 + 8) != 0)) goto LAB_003bc5d4;
LAB_003bd48c:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
      goto LAB_003bc438;
    }
LAB_003bc5d4:
    uVar9 = puVar25[1];
    uVar43 = (ulong)(int)uVar9;
    if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bc7ec;
    puVar23 = *(uint **)(lVar19 + uVar43 * 0x70 + 0x10);
    uVar15 = *puVar23;
    if ((int)uVar15 < 0) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003bc31c:
      (*pcVar20)(lVar24,
                 "unsupported number of shape dimensions (%d) in tensor #%d: at least %d dimensions expected"
                 ,uVar15,uVar9,0);
      return 1;
    }
    uVar16 = (ulong)(int)uVar15;
    if (6 < (int)uVar15) goto LAB_003baa10;
    if (0 < (int)uVar15) {
      uVar28 = 0;
      do {
        if ((int)puVar23[uVar28 + 1] < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
          uVar16 = (ulong)puVar23[uVar28 + 1];
          local_f0 = (ulong)uVar9;
          goto LAB_003bbfa0;
        }
        uVar28 = uVar28 + 1;
      } while (uVar15 != uVar28);
    }
    if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 4) goto LAB_003bc428;
    if (param_1 == 0) {
      return 0;
    }
    if (uVar15 == 0) {
      lVar19 = 0;
    }
    else {
      uVar42 = uVar16 * 4 - 4;
      puVar22 = &local_b0;
      puVar27 = (ulong *)(puVar23 + 1);
      if ((uVar42 < 0xc) ||
         ((puVar22 < puVar23 + uVar16 + 1 && (puVar27 < local_a0 + (uVar16 - 2))))) {
LAB_003bc6d8:
        do {
          puVar39 = (ulong *)((long)puVar27 + 4);
          *puVar22 = (long)(int)(uint)*puVar27;
          puVar22 = puVar22 + 1;
          puVar27 = puVar39;
        } while ((ulong *)(puVar23 + uVar16 + 1) != puVar39);
      }
      else {
        uVar42 = (uVar42 >> 2) + 1;
        uVar45 = uVar42 & 0x7ffffffffffffffc;
        puVar38 = puVar23 + 3;
        puVar22 = local_a0 + (uVar45 - 2);
        puVar27 = (ulong *)(puVar23 + uVar45 + 1);
        puVar39 = local_a0;
        uVar43 = uVar45;
        do {
          uVar12 = *(undefined8 *)(puVar38 + -2);
          uVar57 = *(undefined8 *)puVar38;
          puVar38 = puVar38 + 4;
          uVar43 = uVar43 - 4;
          puVar39[-1] = (long)(int)((ulong)uVar12 >> 0x20);
          puVar39[-2] = (long)(int)uVar12;
          puVar39[1] = (long)(int)((ulong)uVar57 >> 0x20);
          *puVar39 = (long)(int)uVar57;
          puVar39 = puVar39 + 4;
        } while (uVar43 != 0);
        if (uVar42 != uVar45) goto LAB_003bc6d8;
      }
      lVar19 = (long)(int)*puVar23;
      uVar42 = (ulong)(int)puVar31[1];
      uVar43 = (ulong)(int)puVar25[1];
    }
    iVar8 = FUN_003e3b54(param_1,lVar19,&local_b0,*(undefined4 *)(*param_8 + uVar42 * 4),
                         *(undefined4 *)(*param_8 + uVar43 * 4),0);
    if (iVar8 == 0) {
      return 0;
    }
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "failed to delegate RESHAPE node #%d";
LAB_003bfc8c:
    (*pcVar20)(lVar24,pcVar13,uVar40);
    return 1;
  case 0x17:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 2) {
LAB_003bb81c:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bb820;
    }
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      pcVar13 = (char *)param_5[5];
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      puVar31 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
      uVar42 = (ulong)*puVar31;
      uVar16 = (ulong)*(uint *)(*param_5 + 4);
      if (*puVar31 != 4) {
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = 
        "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
        uVar12 = 4;
        goto LAB_003bc4a4;
      }
      uVar15 = puVar31[1];
      if ((int)uVar15 < 1) {
        uVar43 = 0;
LAB_003bcc10:
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003bcc24:
        (*pcVar20)(lVar24,"invalid num of elements (%d) in dimension #%d in tensor #%d",uVar15,
                   uVar43,uVar16);
        return 1;
      }
      uVar15 = puVar31[2];
      if ((int)uVar15 < 1) {
        uVar43 = 1;
        goto LAB_003bcc10;
      }
      uVar15 = puVar31[3];
      if ((int)uVar15 < 1) {
        uVar43 = 2;
        goto LAB_003bcc10;
      }
      uVar15 = puVar31[4];
      if ((int)uVar15 < 1) {
        uVar43 = 3;
        goto LAB_003bcc10;
      }
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) != 4) {
        uVar11 = *(uint *)(*param_5 + 8);
        uVar44 = (ulong)uVar11;
        if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70) != 2) goto LAB_003bcbc0;
        lVar29 = (long)(int)uVar11;
        puVar30 = (undefined8 *)(lVar19 + lVar29 * 0x70 + 0x10);
        puVar31 = (uint *)*puVar30;
        uVar11 = *puVar31;
        uVar16 = (ulong)uVar11;
        if (uVar11 != 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unexpected number of shape dimensions (%d) in shape tensor #%d in node #%d: expected a 1D tensor"
          ;
          goto LAB_003bd658;
        }
        if ((lVar24 != 0) && (uVar11 = puVar31[1], uVar11 != 2)) {
          (**(code **)(lVar24 + 0x28))
                    (lVar24,"unexpected number of dimensions %d in the output shape in node %d",
                     uVar11,uVar40);
          uVar44 = (ulong)*(uint *)(*param_5 + 8);
        }
        if ((*(int *)(lVar19 + lVar29 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + lVar29 * 0x70 + 8) == 0)) goto LAB_003bdcd8;
        iVar8 = *(int *)(param_5[1] + 4);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,
                              iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        piVar33 = *(int **)(lVar19 + (long)iVar8 * 0x70 + 0x10);
        iVar10 = *(int *)(param_5[1] + 4);
        uVar42 = (ulong)iVar10;
        if (*piVar33 != 4) {
          if (lVar24 == 0) {
            return 1;
          }
          (**(code **)(lVar24 + 0x28))
                    (lVar24,
                     "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected"
                     ,*piVar33,iVar10,4);
          return 1;
        }
        iVar14 = piVar33[1];
        if (iVar14 < 1) {
          uVar12 = 0;
LAB_003be49c:
          if (lVar24 == 0) {
            return 1;
          }
          (**(code **)(lVar24 + 0x28))
                    (lVar24,"invalid num of elements (%d) in dimension #%d in tensor #%d",iVar14,
                     uVar12,iVar10);
          return 1;
        }
        iVar14 = piVar33[2];
        if (iVar14 < 1) {
          uVar12 = 1;
          goto LAB_003be49c;
        }
        iVar14 = piVar33[3];
        if (iVar14 < 1) {
          uVar12 = 2;
          goto LAB_003be49c;
        }
        iVar14 = piVar33[4];
        if (iVar14 < 1) {
          uVar12 = 3;
          goto LAB_003be49c;
        }
        if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
          uVar11 = *(uint *)*puVar30;
          uVar43 = (ulong)uVar11;
          piVar33 = *(int **)(lVar19 + lVar29 * 0x70 + 8);
          if (0 < (int)uVar11) {
            if (lVar24 == 0) {
              piVar17 = piVar33;
              do {
                if (*piVar17 < 1) {
                  return 1;
                }
                uVar43 = uVar43 - 1;
                piVar17 = piVar17 + 1;
              } while (uVar43 != 0);
            }
            else {
              uVar16 = 0;
              do {
                local_f0 = (ulong)(uint)piVar33[uVar16];
                if (piVar33[uVar16] < 1) {
                  pcVar20 = *(code **)(lVar24 + 0x28);
                  pcVar13 = "invalid output dimension #%d value %d in node %d";
                  goto LAB_003bbf9c;
                }
                uVar16 = uVar16 + 1;
              } while (uVar43 != uVar16);
            }
          }
          if (param_1 == 0) {
            return 0;
          }
          if (*pcVar13 == '\0') {
            lVar19 = (ulong)(pcVar13[1] == '\0') << 2;
          }
          else {
            lVar19 = 8;
          }
          iVar8 = FUN_003e3d30(param_1,(long)*piVar33,(long)piVar33[1],
                               *(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                               *(undefined4 *)(*param_8 + uVar42 * 4),lVar19);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate RESIZE_BILINEAR node #%d";
          goto LAB_003bfc8c;
        }
        if (lVar24 == 0) {
          return 1;
        }
LAB_003bb368:
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
        goto LAB_003be48c;
      }
      goto LAB_003bc4e4;
    }
    goto LAB_003bbd34;
  case 0x19:
    if (*(float *)param_5[5] != 1.0) {
      if (lVar24 == 0) {
        return 1;
      }
      (**(code **)(lVar24 + 0x28))
                ((double)*(float *)param_5[5],lVar24,
                 "unsupported beta value %.7f in SOFTMAX node #%d",uVar40);
      return 1;
    }
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) {
LAB_003bbd3c:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bbd40;
    }
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) {
LAB_003bc480:
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bca38;
      }
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bc7ec;
      if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
        if (param_1 == 0) {
          return 0;
        }
        iVar8 = FUN_003e2ff8(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                             *(undefined4 *)(*param_8 + uVar43 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate SOFTMAX node #%d";
        goto LAB_003bfc8c;
      }
LAB_003bc428:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
LAB_003bc438:
      local_f0 = uVar43 & 0xffffffff;
      goto LAB_003bfa00;
    }
    goto LAB_003bbd34;
  case 0x20:
    pcVar13 = *(char **)(param_4 + 0x30);
    iVar8 = strcmp(pcVar13,"Convolution2DTransposeBias");
    if (iVar8 == 0) {
      uStack_a8 = uStack_a8 & 0xffffffff00000000;
      local_b0 = 0;
      sVar21 = (size_t)(int)param_5[7];
      if (0xb < sVar21) {
        sVar21 = 0xc;
      }
      memcpy(&local_b0,(void *)param_5[6],sVar21);
      puVar31 = (uint *)*param_5;
      uVar16 = (ulong)*puVar31;
      if (*puVar31 == 3) {
        uVar11 = *(uint *)param_5[1];
        if (uVar11 == 1) {
          uVar42 = (ulong)(int)puVar31[1];
          lVar24 = *(long *)(param_3 + 0x10);
          if (*(int *)(lVar24 + uVar42 * 0x70) != 1) goto LAB_003bdfe8;
          puVar25 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
          uVar16 = (ulong)*puVar25;
          if (*puVar25 != 4) goto LAB_003be010;
          uVar9 = puVar25[1];
          if ((int)uVar9 < 1) {
            uVar43 = 0;
          }
          else {
            uVar11 = puVar25[2];
            if ((int)uVar11 < 1) {
              uVar43 = 1;
              uVar9 = uVar11;
            }
            else {
              uVar15 = puVar25[3];
              if ((int)uVar15 < 1) {
                uVar43 = 2;
                uVar9 = uVar15;
              }
              else {
                if (0 < (int)puVar25[4]) {
                  if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bbe74;
                  uVar5 = puVar31[2];
                  local_f0 = (ulong)(int)uVar5;
                  if (*(int *)(lVar24 + local_f0 * 0x70) != 1) goto LAB_003beae0;
                  puVar25 = *(uint **)(lVar24 + local_f0 * 0x70 + 0x10);
                  uVar9 = *puVar25;
                  if (uVar9 != 4) {
LAB_003bef58:
                    pcVar20 = *(code **)(param_3 + 0x28);
                    uVar16 = 4;
LAB_003bef68:
                    pcVar13 = 
                    "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected"
                    ;
                    uVar43 = local_f0 & 0xffffffff;
                    lVar24 = param_3;
                    goto LAB_003bcf10;
                  }
                  uVar41 = puVar25[1];
                  if ((int)uVar41 < 1) {
                    uVar28 = 0;
                  }
                  else {
                    uVar2 = puVar25[2];
                    if ((int)uVar2 < 1) {
                      uVar28 = 1;
                      uVar41 = uVar2;
                    }
                    else {
                      uVar3 = puVar25[3];
                      if ((int)uVar3 < 1) {
                        uVar28 = 2;
                        uVar41 = uVar3;
                      }
                      else {
                        uVar4 = puVar25[4];
                        if (0 < (int)uVar4) {
                          uVar16 = param_7[1];
                          uVar49 = (undefined1)(uVar16 >> 8);
                          uVar50 = (undefined1)(uVar16 >> 0x10);
                          uVar51 = (undefined1)(uVar16 >> 0x18);
                          uVar52 = (undefined1)(uVar16 >> 0x20);
                          uVar53 = (undefined1)(uVar16 >> 0x28);
                          uVar54 = (undefined1)(uVar16 >> 0x30);
                          uVar55 = (undefined1)(uVar16 >> 0x38);
                          if (uVar16 != 0) {
                            uVar12 = CONCAT17(POPCOUNT(uVar55),
                                              CONCAT16(POPCOUNT(uVar54),
                                                       CONCAT15(POPCOUNT(uVar53),
                                                                CONCAT14(POPCOUNT(uVar52),
                                                                         CONCAT13(POPCOUNT(uVar51),
                                                                                  CONCAT12(POPCOUNT(
                                                  uVar50),CONCAT11(POPCOUNT(uVar49),
                                                                   POPCOUNT((char)uVar16))))))));
                            uVar48 = NEON_uaddlv(uVar12,1);
                            uVar42 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
                            if (uVar42 < 2) {
                              uVar43 = uVar16 - 1 & local_f0;
                            }
                            else {
                              uVar43 = local_f0;
                              if (uVar16 <= local_f0) {
                                uVar43 = 0;
                                if (uVar16 != 0) {
                                  uVar43 = local_f0 / uVar16;
                                }
                                uVar43 = local_f0 - uVar43 * uVar16;
                              }
                            }
                            plVar47 = *(long **)(*param_7 + uVar43 * 8);
                            if ((plVar47 != (long *)0x0) &&
                               (plVar47 = (long *)*plVar47, plVar47 != (long *)0x0)) {
                              if (uVar42 < 2) {
                                do {
                                  if (plVar47[1] == local_f0) {
                                    if (*(uint *)(plVar47 + 2) == uVar5) goto LAB_003be138;
                                  }
                                  else if ((plVar47[1] & uVar16 - 1) != uVar43) break;
                                  plVar47 = (long *)*plVar47;
                                } while (plVar47 != (long *)0x0);
                              }
                              else {
                                do {
                                  uVar42 = plVar47[1];
                                  if (uVar42 == local_f0) {
                                    if (*(uint *)(plVar47 + 2) == uVar5) goto LAB_003be138;
                                  }
                                  else {
                                    if (uVar16 <= uVar42) {
                                      uVar45 = 0;
                                      if (uVar16 != 0) {
                                        uVar45 = uVar42 / uVar16;
                                      }
                                      uVar42 = uVar42 - uVar45 * uVar16;
                                    }
                                    if (uVar42 != uVar43) break;
                                  }
                                  plVar47 = (long *)*plVar47;
                                } while (plVar47 != (long *)0x0);
                              }
                            }
                          }
                          if ((*(int *)(lVar24 + local_f0 * 0x70 + 0x20) == 1) &&
                             (*(long *)(lVar24 + local_f0 * 0x70 + 8) != 0)) {
LAB_003be138:
                            uVar5 = puVar31[3];
                            local_f0 = (ulong)(int)uVar5;
                            if (*(int *)(lVar24 + local_f0 * 0x70) != 1) {
LAB_003beadc:
                              if (param_3 == 0) {
                                return 1;
                              }
LAB_003beae0:
                              pcVar20 = *(code **)(param_3 + 0x28);
                              uVar12 = FUN_004436ec();
                              (*pcVar20)(param_3,"unsupported type %s in tensor #%d in node #%d",
                                         uVar12,local_f0 & 0xffffffff,uVar40);
                              return 1;
                            }
                            puVar31 = *(uint **)(lVar24 + local_f0 * 0x70 + 0x10);
                            uVar9 = *puVar31;
                            if (uVar9 != 1) {
                              if (param_3 == 0) {
                                return 1;
                              }
                              pcVar20 = *(code **)(param_3 + 0x28);
                              uVar16 = 1;
                              goto LAB_003bef68;
                            }
                            uVar9 = puVar31[1];
                            if ((int)uVar9 < 1) {
                              if (param_3 == 0) {
                                return 1;
                              }
                              pcVar20 = *(code **)(param_3 + 0x28);
                              uVar43 = 0;
                            }
                            else {
                              if (uVar16 != 0) {
                                uVar12 = CONCAT17(POPCOUNT(uVar55),
                                                  CONCAT16(POPCOUNT(uVar54),
                                                           CONCAT15(POPCOUNT(uVar53),
                                                                    CONCAT14(POPCOUNT(uVar52),
                                                                             CONCAT13(POPCOUNT(
                                                  uVar51),CONCAT12(POPCOUNT(uVar50),
                                                                   CONCAT11(POPCOUNT(uVar49),
                                                                            POPCOUNT((char)uVar16)))
                                                  )))));
                                uVar48 = NEON_uaddlv(uVar12,1);
                                uVar42 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff
                                ;
                                if (uVar42 < 2) {
                                  uVar43 = uVar16 - 1 & local_f0;
                                }
                                else {
                                  uVar43 = local_f0;
                                  if (uVar16 <= local_f0) {
                                    uVar43 = 0;
                                    if (uVar16 != 0) {
                                      uVar43 = local_f0 / uVar16;
                                    }
                                    uVar43 = local_f0 - uVar43 * uVar16;
                                  }
                                }
                                plVar47 = *(long **)(*param_7 + uVar43 * 8);
                                if ((plVar47 != (long *)0x0) &&
                                   (plVar47 = (long *)*plVar47, plVar47 != (long *)0x0)) {
                                  if (uVar42 < 2) {
                                    do {
                                      if (plVar47[1] == local_f0) {
                                        if (*(uint *)(plVar47 + 2) == uVar5) goto LAB_003bea38;
                                      }
                                      else if ((plVar47[1] & uVar16 - 1) != uVar43) break;
                                      plVar47 = (long *)*plVar47;
                                    } while (plVar47 != (long *)0x0);
                                  }
                                  else {
                                    do {
                                      uVar42 = plVar47[1];
                                      if (uVar42 == local_f0) {
                                        if (*(uint *)(plVar47 + 2) == uVar5) goto LAB_003bea38;
                                      }
                                      else {
                                        if (uVar16 <= uVar42) {
                                          uVar45 = 0;
                                          if (uVar16 != 0) {
                                            uVar45 = uVar42 / uVar16;
                                          }
                                          uVar42 = uVar42 - uVar45 * uVar16;
                                        }
                                        if (uVar42 != uVar43) break;
                                      }
                                      plVar47 = (long *)*plVar47;
                                    } while (plVar47 != (long *)0x0);
                                  }
                                }
                              }
                              if ((*(int *)(lVar24 + local_f0 * 0x70 + 0x20) != 1) ||
                                 (*(long *)(lVar24 + local_f0 * 0x70 + 8) == 0)) goto LAB_003beac0;
LAB_003bea38:
                              local_f0 = (ulong)(int)((uint *)param_5[1])[1];
                              if (*(int *)(lVar24 + local_f0 * 0x70) != 1) goto LAB_003beadc;
                              puVar31 = *(uint **)(lVar24 + local_f0 * 0x70 + 0x10);
                              uVar9 = *puVar31;
                              if (uVar9 != 4) {
                                if (param_3 == 0) {
                                  return 1;
                                }
                                goto LAB_003bef58;
                              }
                              uVar9 = puVar31[1];
                              if ((int)uVar9 < 1) {
                                uVar43 = 0;
                              }
                              else {
                                uVar9 = puVar31[2];
                                if ((int)uVar9 < 1) {
                                  uVar43 = 1;
                                }
                                else {
                                  uVar5 = puVar31[3];
                                  if ((int)uVar5 < 1) {
                                    uVar43 = 2;
                                    uVar9 = uVar5;
                                  }
                                  else {
                                    if (0 < (int)puVar31[4]) {
                                      if (*(int *)(lVar24 + local_f0 * 0x70 + 0x20) != 4) {
                                        uVar7 = local_b0._4_4_;
                                        if ((int)local_b0._4_4_ < 1) {
                                          if (param_3 == 0) {
                                            return 1;
                                          }
                                          pcVar20 = *(code **)(param_3 + 0x28);
                                          pcVar13 = "invalid stride width %d in node #%d";
                                          local_f0 = (ulong)local_b0._4_4_;
                                          lVar24 = param_3;
                                          goto LAB_003bfa00;
                                        }
                                        iVar8 = (int)uStack_a8;
                                        if ((int)uStack_a8 < 1) {
                                          if (param_3 == 0) {
                                            return 1;
                                          }
                                          pcVar20 = *(code **)(param_3 + 0x28);
                                          local_f0 = uStack_a8 & 0xffffffff;
                                          pcVar13 = "invalid stride height %d in node #%d";
                                          lVar24 = param_3;
                                          goto LAB_003bfa00;
                                        }
                                        local_e0 = local_e0 & 0xffffffff00000000;
                                        local_70 = 0;
                                        local_68 = 0;
                                        local_74 = 0;
                                        iVar10 = FUN_003c0680(param_3,local_b0 & 0xffffffff,uVar11,
                                                              uVar15,uVar2,uVar3,
                                                              uStack_a8 & 0xffffffff,local_b0._4_4_,
                                                              param_6,uVar9,uVar5,&local_e0,
                                                              (long)&local_68 + 4,&local_68,
                                                              (long)&local_70 + 4,&local_70,
                                                              &local_74);
                                        if (param_1 == 0) {
                                          return (ulong)(iVar10 != 0);
                                        }
                                        if (iVar10 != 0) {
                                          return (ulong)(iVar10 != 0);
                                        }
                                        lVar24 = *param_5;
                                        lVar19 = *param_8;
                                        iVar8 = FUN_003df9fc(0xff800000,0x7f800000,param_1,
                                                             local_e0 & 0xffffffff,local_70._4_4_,
                                                             local_68._4_4_,local_68 & 0xffffffff,
                                                             local_70 & 0xffffffff,local_74,uVar2,
                                                             uVar3,iVar8,uVar7,1,1,1,
                                                             (long)(int)uVar4,(long)(int)uVar41,
                                                             *(undefined4 *)
                                                              (lVar19 + (long)*(int *)(lVar24 + 4) *
                                                                        4),
                                                             *(undefined4 *)
                                                              (lVar19 + (long)*(int *)(lVar24 + 8) *
                                                                        4),
                                                             *(undefined4 *)
                                                              (lVar19 + (long)*(int *)(lVar24 + 0xc)
                                                                        * 4),
                                                             *(undefined4 *)
                                                              (lVar19 + (long)*(int *)(param_5[1] +
                                                                                      4) * 4),0);
                                        if (iVar8 == 0) {
                                          return 0;
                                        }
                                        pcVar20 = *(code **)(param_3 + 0x28);
                                        pcVar13 = 
                                        "failed to delegate Convolution2DTransposeBias node #%d";
                                        goto LAB_003bf324;
                                      }
                                      if (param_3 == 0) {
                                        return 1;
                                      }
                                      pcVar20 = *(code **)(param_3 + 0x28);
                                      pcVar13 = 
                                      "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor"
                                      ;
                                      goto LAB_003bead0;
                                    }
                                    uVar43 = 3;
                                    uVar9 = puVar31[4];
                                  }
                                }
                              }
                              if (param_3 == 0) {
                                return 1;
                              }
                              pcVar20 = *(code **)(param_3 + 0x28);
                            }
                            pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
                            uVar16 = local_f0 & 0xffffffff;
                            lVar24 = param_3;
                            goto LAB_003bcf10;
                          }
LAB_003beac0:
                          if (param_3 == 0) {
                            return 1;
                          }
                          pcVar20 = *(code **)(param_3 + 0x28);
                          pcVar13 = 
                          "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor"
                          ;
LAB_003bead0:
                          local_f0 = local_f0 & 0xffffffff;
                          lVar24 = param_3;
                          goto LAB_003bfa00;
                        }
                        uVar28 = 3;
                        uVar41 = uVar4;
                      }
                    }
                  }
                  pcVar20 = *(code **)(param_3 + 0x28);
                  pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
                  uVar16 = (ulong)uVar41;
                  local_f0 = (ulong)uVar5;
                  lVar24 = param_3;
                  goto LAB_003bbfa0;
                }
                uVar43 = 3;
                uVar9 = puVar25[4];
              }
            }
          }
          pcVar20 = *(code **)(param_3 + 0x28);
          pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
          uVar16 = (ulong)puVar31[1];
          lVar24 = param_3;
          goto LAB_003bcf10;
        }
LAB_003bbfd4:
        pcVar20 = *(code **)(param_3 + 0x28);
        pcVar13 = "unexpected number of outputs (%d != %d) in node #%d";
LAB_003bbff0:
        uVar16 = (ulong)uVar11;
        local_f0 = 1;
      }
      else {
        pcVar20 = *(code **)(param_3 + 0x28);
        pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
        local_f0 = 3;
      }
    }
    else {
      iVar8 = strcmp(pcVar13,"MaxPoolingWithArgmax2D");
      if (iVar8 == 0) {
        local_a0[2] = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        local_a0[1] = 0;
        local_a0[0] = 0;
        sVar21 = (size_t)(int)param_5[7];
        if (0x27 < sVar21) {
          sVar21 = 0x28;
        }
        memcpy(&local_b0,(void *)param_5[6],sVar21);
        uVar11 = *(uint *)*param_5;
        if (uVar11 != 1) {
          pcVar20 = *(code **)(param_3 + 0x28);
          pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
          goto LAB_003bbff0;
        }
        puVar31 = (uint *)param_5[1];
        uVar16 = (ulong)*puVar31;
        if (*puVar31 == 2) {
          uVar42 = (ulong)(int)((uint *)*param_5)[1];
          lVar24 = *(long *)(param_3 + 0x10);
          if (*(int *)(lVar24 + uVar42 * 0x70) != 1) goto LAB_003bdfe8;
          puVar25 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
          uVar16 = (ulong)*puVar25;
          if (*puVar25 != 4) {
LAB_003be010:
            pcVar20 = *(code **)(param_3 + 0x28);
            pcVar13 = 
            "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
            local_f0 = 4;
            uVar28 = uVar42 & 0xffffffff;
            lVar24 = param_3;
            goto LAB_003bbfa0;
          }
          uVar16 = (ulong)puVar25[1];
          if ((int)puVar25[1] < 1) {
LAB_003be02c:
            uVar28 = 0;
          }
          else {
            uVar16 = (ulong)puVar25[2];
            if ((int)puVar25[2] < 1) {
LAB_003be034:
              uVar28 = 1;
            }
            else {
              uVar16 = (ulong)puVar25[3];
              if ((int)puVar25[3] < 1) {
LAB_003be03c:
                uVar28 = 2;
              }
              else {
                uVar16 = (ulong)puVar25[4];
                if (0 < (int)puVar25[4]) {
                  if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) != 4) {
                    uVar42 = (ulong)(int)puVar31[1];
                    if (*(int *)(lVar24 + uVar42 * 0x70) != 1) goto LAB_003bdfe8;
                    puVar25 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
                    uVar16 = (ulong)*puVar25;
                    if (*puVar25 != 4) goto LAB_003be010;
                    uVar16 = (ulong)puVar25[1];
                    if ((int)puVar25[1] < 1) goto LAB_003be02c;
                    uVar16 = (ulong)puVar25[2];
                    if ((int)puVar25[2] < 1) goto LAB_003be034;
                    uVar16 = (ulong)puVar25[3];
                    if ((int)puVar25[3] < 1) goto LAB_003be03c;
                    uVar16 = (ulong)puVar25[4];
                    if ((int)puVar25[4] < 1) goto LAB_003be044;
                    if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) != 4) {
                      uVar42 = (ulong)(int)puVar31[2];
                      puVar31 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
                      uVar9 = *puVar31;
                      if (uVar9 == 4) {
                        uVar9 = puVar31[1];
                        if (0 < (int)uVar9) {
                          uVar9 = puVar31[2];
                          if (0 < (int)uVar9) {
                            uVar9 = puVar31[3];
                            if (0 < (int)uVar9) {
                              uVar9 = puVar31[4];
                              if (0 < (int)uVar9) {
                                if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bb6d8;
                                uVar11 = FUN_003c087c(param_3,&local_b0,uVar40);
                                if (uVar11 != 0) {
                                  return (ulong)uVar11;
                                }
                                if ((int)local_b0 == 1) {
                                  uVar46 = 4;
                                }
                                else {
                                  if ((int)local_b0 != 2) goto LAB_003bdfd4;
                                  uVar46 = 0;
                                }
                                if (param_1 == 0) {
                                  return 0;
                                }
                                lVar24 = *param_8;
                                iVar8 = FUN_003de3d4(param_1,0,0,0,0,local_a0[0] & 0xffffffff,
                                                     uStack_a8._4_4_,
                                                     *(undefined4 *)
                                                      (lVar24 + (long)*(int *)(*param_5 + 4) * 4),
                                                     *(undefined4 *)
                                                      (lVar24 + (long)*(int *)(param_5[1] + 4) * 4),
                                                     *(undefined4 *)
                                                      (lVar24 + (long)*(int *)(param_5[1] + 8) * 4),
                                                     uVar46);
                                if (iVar8 == 0) {
                                  return 0;
                                }
                                pcVar20 = *(code **)(param_3 + 0x28);
                                pcVar13 = 
                                "failed to delegate CUSTOM(MaxPoolingWithArgmax2D) node #%d";
LAB_003bf324:
                                (*pcVar20)(param_3,pcVar13,uVar40);
                                return 1;
                              }
                              goto LAB_003bdd74;
                            }
                            goto LAB_003bdd24;
                          }
                          goto LAB_003bdcec;
                        }
                        goto LAB_003bd988;
                      }
                      goto LAB_003bd678;
                    }
                  }
                  goto LAB_003bbe74;
                }
LAB_003be044:
                uVar28 = 3;
              }
            }
          }
          pcVar20 = *(code **)(param_3 + 0x28);
          pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
          local_f0 = uVar42 & 0xffffffff;
          lVar24 = param_3;
          goto LAB_003bbfa0;
        }
        pcVar20 = *(code **)(param_3 + 0x28);
        pcVar13 = "unexpected number of outputs (%d != %d) in node #%d";
        local_f0 = 2;
      }
      else {
        iVar8 = strcmp(pcVar13,"MaxUnpooling2D");
        if (iVar8 != 0) {
          return 1;
        }
        local_a0[2] = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        local_a0[1] = 0;
        local_a0[0] = 0;
        sVar21 = (size_t)(int)param_5[7];
        if (0x27 < sVar21) {
          sVar21 = 0x28;
        }
        memcpy(&local_b0,(void *)param_5[6],sVar21);
        puVar31 = (uint *)*param_5;
        uVar16 = (ulong)*puVar31;
        if (*puVar31 == 2) {
          uVar11 = *(uint *)param_5[1];
          if (uVar11 == 1) {
            uVar42 = (ulong)(int)puVar31[1];
            lVar24 = *(long *)(param_3 + 0x10);
            if (*(int *)(lVar24 + uVar42 * 0x70) != 1) {
LAB_003bdfe8:
              pcVar20 = *(code **)(param_3 + 0x28);
              uVar12 = FUN_004436ec();
              (*pcVar20)(param_3,"unsupported type %s in tensor #%d in node #%d",uVar12,
                         uVar42 & 0xffffffff,uVar40);
              return 1;
            }
            puVar25 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
            uVar16 = (ulong)*puVar25;
            if (*puVar25 != 4) goto LAB_003be010;
            uVar16 = (ulong)puVar25[1];
            if ((int)puVar25[1] < 1) goto LAB_003be02c;
            uVar16 = (ulong)puVar25[2];
            if ((int)puVar25[2] < 1) goto LAB_003be034;
            uVar16 = (ulong)puVar25[3];
            if ((int)puVar25[3] < 1) goto LAB_003be03c;
            uVar16 = (ulong)puVar25[4];
            if ((int)puVar25[4] < 1) goto LAB_003be044;
            if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) != 4) {
              uVar42 = (ulong)(int)puVar31[2];
              puVar31 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
              uVar9 = *puVar31;
              if (uVar9 != 4) {
LAB_003bd678:
                pcVar20 = *(code **)(param_3 + 0x28);
                pcVar13 = 
                "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
                uVar16 = 4;
                uVar43 = uVar42 & 0xffffffff;
                lVar24 = param_3;
                goto LAB_003bcf10;
              }
              uVar9 = puVar31[1];
              if ((int)uVar9 < 1) {
LAB_003bd988:
                uVar43 = 0;
              }
              else {
                uVar9 = puVar31[2];
                if ((int)uVar9 < 1) {
LAB_003bdcec:
                  uVar43 = 1;
                }
                else {
                  uVar9 = puVar31[3];
                  if ((int)uVar9 < 1) {
LAB_003bdd24:
                    uVar43 = 2;
                  }
                  else {
                    uVar9 = puVar31[4];
                    if (0 < (int)uVar9) {
                      if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) == 4) {
LAB_003bb6d8:
                        (**(code **)(param_3 + 0x28))
                                  (param_3,
                                   "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor"
                                   ,uVar42 & 0xffffffff,uVar40);
                        return 1;
                      }
                      uVar42 = (ulong)(int)((uint *)param_5[1])[1];
                      if (*(int *)(lVar24 + uVar42 * 0x70) != 1) goto LAB_003bdfe8;
                      puVar31 = *(uint **)(lVar24 + uVar42 * 0x70 + 0x10);
                      uVar16 = (ulong)*puVar31;
                      if (*puVar31 != 4) goto LAB_003be010;
                      uVar16 = (ulong)puVar31[1];
                      if ((int)puVar31[1] < 1) goto LAB_003be02c;
                      uVar16 = (ulong)puVar31[2];
                      if ((int)puVar31[2] < 1) goto LAB_003be034;
                      uVar16 = (ulong)puVar31[3];
                      if ((int)puVar31[3] < 1) goto LAB_003be03c;
                      uVar16 = (ulong)puVar31[4];
                      if ((int)puVar31[4] < 1) goto LAB_003be044;
                      if (*(int *)(lVar24 + uVar42 * 0x70 + 0x20) != 4) {
                        iVar8 = FUN_003c087c(param_3,&local_b0,uVar40);
                        if (iVar8 != 0) {
                          return 1;
                        }
                        if ((int)local_b0 == 1) {
                          (**(code **)(param_3 + 0x28))
                                    (param_3,"invalid padding mode (%d) in node #%d",1,uVar40);
                        }
                        else if ((int)local_b0 != 2) {
LAB_003bdfd4:
                          local_f0 = local_b0 & 0xffffffff;
                          pcVar20 = *(code **)(param_3 + 0x28);
                          pcVar13 = "invalid padding mode (%d) in node #%d";
                          lVar24 = param_3;
                          goto LAB_003bfa00;
                        }
                        if (param_1 == 0) {
                          return 0;
                        }
                        lVar24 = *param_8;
                        iVar8 = FUN_003e4438(param_1,0,0,0,0,local_a0[0] & 0xffffffff,
                                             uStack_a8._4_4_,
                                             *(undefined4 *)
                                              (lVar24 + (long)*(int *)(*param_5 + 4) * 4),
                                             *(undefined4 *)
                                              (lVar24 + (long)*(int *)(*param_5 + 8) * 4),
                                             *(undefined4 *)
                                              (lVar24 + (long)*(int *)(param_5[1] + 4) * 4),0);
                        if (iVar8 == 0) {
                          return 0;
                        }
                        pcVar20 = *(code **)(param_3 + 0x28);
                        pcVar13 = "failed to delegate CUSTOM(MaxUnpooling2D) node #%d";
                        goto LAB_003bf324;
                      }
                      goto LAB_003bbe74;
                    }
LAB_003bdd74:
                    uVar43 = 3;
                  }
                }
              }
              pcVar20 = *(code **)(param_3 + 0x28);
              pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
              uVar16 = uVar42 & 0xffffffff;
              lVar24 = param_3;
              goto LAB_003bcf10;
            }
LAB_003bbe74:
            pcVar20 = *(code **)(param_3 + 0x28);
            pcVar13 = 
            "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
            local_f0 = uVar42 & 0xffffffff;
            lVar24 = param_3;
            goto LAB_003bfa00;
          }
          goto LAB_003bbfd4;
        }
        pcVar20 = *(code **)(param_3 + 0x28);
        pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
        local_f0 = 2;
      }
    }
    lVar24 = param_3;
    goto LAB_003bbf9c;
  case 0x22:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 2) goto LAB_003bb110;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] != 1) break;
    lVar19 = *(long *)(param_3 + 0x10);
    uVar11 = ((uint *)*param_5)[1];
    iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                         uVar11,uVar40);
    if (iVar8 != 0) {
      return 1;
    }
    puVar31 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
    uVar9 = *puVar31;
    uVar42 = (ulong)uVar9;
    uVar16 = (ulong)*(uint *)(*param_5 + 4);
    if ((int)uVar9 < 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unsupported number of shape dimensions (%d) in tensor #%d: at least %d dimensions expected";
      uVar12 = 1;
LAB_003bc4a4:
      (*pcVar20)(lVar24,pcVar13,uVar42,uVar16,uVar12);
      return 1;
    }
    if (6 < (int)uVar9) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unsupported number of shape dimensions (%d) in tensor #%d: at most %d dimensions expected";
      uVar12 = 6;
      goto LAB_003bc4a4;
    }
    uVar43 = 0;
    do {
      uVar15 = puVar31[uVar43 + 1];
      if ((int)uVar15 < 1) {
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        goto LAB_003bcc24;
      }
      uVar43 = uVar43 + 1;
    } while (uVar42 != uVar43);
    if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
LAB_003bc4e4:
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bc4e8:
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
LAB_003bbd70:
      (*pcVar20)(lVar24,pcVar13,uVar16,uVar40);
      return 1;
    }
    iVar8 = *(int *)(*param_5 + 8);
    uVar44 = (ulong)iVar8;
    if (*(int *)(lVar19 + uVar44 * 0x70) != 2) {
LAB_003bcbc0:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bce1c;
    }
    puVar30 = (undefined8 *)(lVar19 + uVar44 * 0x70 + 0x10);
    puVar31 = (uint *)*puVar30;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 == 2) {
      if (puVar31[1] != uVar9) {
        if (lVar24 == 0) {
          return 1;
        }
        (**(code **)(lVar24 + 0x28))
                  (lVar24,
                   "unexpected number of rows (%d) in padding tensor #%d in node #%d: %d rows expected"
                   ,2,iVar8,uVar40);
        return 1;
      }
      if (puVar31[2] == 2) {
        if ((*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + uVar44 * 0x70 + 8) == 0)) {
LAB_003bdcd8:
          if (lVar24 == 0) {
            return 1;
          }
LAB_003bdcdc:
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
          goto LAB_003bd11c;
        }
        iVar8 = *(int *)(param_5[1] + 4);
        iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,
                              iVar8,uVar40);
        if (iVar10 != 0) {
          return 1;
        }
        puVar31 = *(uint **)(lVar19 + (long)iVar8 * 0x70 + 0x10);
        lVar29 = param_5[1];
        uVar11 = *puVar31;
        uVar42 = (ulong)uVar11;
        uVar16 = (ulong)*(uint *)(lVar29 + 4);
        if ((int)uVar11 < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unsupported number of shape dimensions (%d) in tensor #%d: at least %d dimensions expected"
          ;
          uVar12 = 1;
          goto LAB_003bc4a4;
        }
        if (6 < (int)uVar11) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unsupported number of shape dimensions (%d) in tensor #%d: at most %d dimensions expected"
          ;
          uVar12 = 6;
          goto LAB_003bc4a4;
        }
        uVar43 = 0;
        do {
          uVar11 = puVar31[uVar43 + 1];
          if ((int)uVar11 < 1) {
            if (lVar24 == 0) {
              return 1;
            }
            (**(code **)(lVar24 + 0x28))
                      (lVar24,"invalid num of elements (%d) in dimension #%d in tensor #%d",uVar11,
                       uVar43,uVar16);
            return 1;
          }
          uVar43 = uVar43 + 1;
        } while (uVar42 != uVar43);
        if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
          puVar31 = (uint *)*puVar30;
          lVar19 = *(long *)(lVar19 + uVar44 * 0x70 + 8);
          if (0 < (int)*puVar31) {
            local_f0 = 0;
            piVar33 = (int *)(lVar19 + 4);
            do {
              uVar16 = (ulong)(uint)piVar33[-1];
              if (piVar33[-1] < 0) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "invalid pre-padding %d for dimension #%d in node %d";
                goto LAB_003bbf9c;
              }
              if (*piVar33 < 0) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "invalid post-padding %d for dimension #%d in node %d";
                goto LAB_003bbf9c;
              }
              local_f0 = local_f0 + 1;
              piVar33 = piVar33 + 2;
            } while (*puVar31 != local_f0);
          }
          if (param_1 == 0) {
            return 0;
          }
          local_a0[1] = 0;
          local_a0[0] = 0;
          local_a0[3] = 0;
          local_a0[2] = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          local_b0 = 0;
          uStack_d8 = 0;
          local_e0 = 0;
          uStack_c8 = 0;
          uStack_d0 = 0;
          if (0 < (int)puVar31[1]) {
            piVar33 = (int *)(lVar19 + 4);
            lVar19 = 0;
            do {
              lVar36 = lVar19 + 1;
              local_a0[lVar19 + -2] = (long)piVar33[-1];
              iVar8 = *piVar33;
              piVar33 = piVar33 + 2;
              local_a0[lVar19 + -8] = (long)iVar8;
              lVar19 = lVar36;
            } while (lVar36 < (int)puVar31[1]);
          }
          iVar8 = FUN_003e382c(0,param_1,&local_b0,&local_e0,
                               *(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                               *(undefined4 *)(*param_8 + (long)*(int *)(lVar29 + 4) * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate PAD node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bc4e4;
      }
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unexpected number of columns (%d) in padding tensor #%d in node #%d: 2 columns expected";
      uVar16 = 2;
    }
    else {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unexpected number of shape dimensions (%d) in padding tensor #%d in node #%d: expected a 2D tensor"
      ;
    }
LAB_003bd658:
    local_f0 = uVar44 & 0xffffffff;
    goto LAB_003bbf9c;
  case 0x28:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 2) goto LAB_003bb110;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      pcVar13 = (char *)param_5[5];
      iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      puVar31 = *(uint **)(lVar19 + (long)(int)uVar11 * 0x70 + 0x10);
      uVar9 = *puVar31;
      uVar16 = (ulong)*(uint *)(*param_5 + 4);
      if (uVar9 != 4) {
        uVar43 = uVar16;
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bc27c;
      }
      uVar9 = puVar31[1];
      if ((int)uVar9 < 1) {
        uVar43 = 0;
      }
      else {
        uVar9 = puVar31[2];
        if ((int)uVar9 < 1) {
          uVar43 = 1;
        }
        else {
          uVar9 = puVar31[3];
          if ((int)uVar9 < 1) {
            uVar43 = 2;
          }
          else {
            uVar9 = puVar31[4];
            if (0 < (int)uVar9) {
              if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = 
                "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
                goto LAB_003bab04;
              }
              uVar44 = (ulong)*(int *)(*param_5 + 8);
              if (*(int *)(lVar19 + uVar44 * 0x70) != 2) goto LAB_003bce18;
              puVar31 = *(uint **)(lVar19 + uVar44 * 0x70 + 0x10);
              uVar11 = *puVar31;
              uVar16 = (ulong)uVar11;
              if (uVar11 != 1) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = 
                "unexpected number of shape dimensions (%d) in axes tensor #%d in node #%d: expected a 1D tensor"
                ;
                goto LAB_003bd658;
              }
              if ((*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 1) ||
                 (piVar33 = *(int **)(lVar19 + uVar44 * 0x70 + 8), piVar33 == (int *)0x0)) {
                if (lVar24 == 0) {
                  return 1;
                }
                goto LAB_003bdcdc;
              }
              uVar11 = puVar31[1];
              local_f0 = (ulong)uVar11;
              if (uVar11 != 2) {
                if (lVar24 == 0) {
                  return 1;
                }
                pcVar20 = *(code **)(lVar24 + 0x28);
                pcVar13 = "unsupported MEAN reduction along %d axes in node %d";
                goto LAB_003bfa00;
              }
              iVar10 = *piVar33;
              iVar14 = piVar33[1];
              iVar8 = iVar14;
              if (iVar10 <= iVar14) {
                iVar8 = iVar10;
              }
              if ((iVar8 != 1) || (piVar33[iVar10 < iVar14] != 2)) {
                if (lVar24 == 0) {
                  return 1;
                }
                (**(code **)(lVar24 + 0x28))
                          (lVar24,
                           "unsupported MEAN reduction along non-spatial axes %d and %d in node %d",
                           iVar8,piVar33[iVar10 < iVar14],uVar40);
                return 1;
              }
              iVar8 = *(int *)(param_5[1] + 4);
              iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,
                                    lVar19 + (long)iVar8 * 0x70,iVar8,uVar40);
              if (iVar10 != 0) {
                return 1;
              }
              puVar31 = *(uint **)(lVar19 + (long)iVar8 * 0x70 + 0x10);
              uVar9 = *puVar31;
              uVar42 = (ulong)*(int *)(param_5[1] + 4);
              uVar11 = 2;
              if (*pcVar13 != '\0') {
                uVar11 = 4;
              }
              uVar16 = (ulong)uVar11;
              if (uVar9 == uVar11) {
                uVar43 = 0;
                do {
                  uVar9 = puVar31[uVar43 + 1];
                  if ((int)uVar9 < 1) goto LAB_003be848;
                  uVar43 = uVar43 + 1;
                } while (uVar11 != uVar43);
                if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
                  if (param_1 == 0) {
                    return 0;
                  }
                  iVar8 = FUN_003e1594(0xff800000,0x7f800000,param_1,
                                       *(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                                       *(undefined4 *)(*param_8 + uVar42 * 4),0);
                  if (iVar8 == 0) {
                    return 0;
                  }
                  pcVar20 = *(code **)(lVar24 + 0x28);
                  pcVar13 = "failed to delegate MEAN node #%d";
                  goto LAB_003bba18;
                }
                goto LAB_003bdae8;
              }
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              goto LAB_003beed8;
            }
            uVar43 = 3;
          }
        }
      }
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bcbf4;
    }
    break;
  case 0x29:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 2) goto LAB_003bb81c;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] == 1) {
      lVar19 = *(long *)(param_3 + 0x10);
      uVar11 = ((uint *)*param_5)[1];
      puVar31 = (uint *)param_5[5];
      uVar9 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (uVar9 != 0) {
        return (ulong)uVar9;
      }
      lVar29 = *param_5;
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) == 4) {
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bb804;
      }
      iVar8 = *(int *)(lVar29 + 8);
      iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,iVar8
                            ,uVar40);
      if (iVar10 != 0) {
        return 1;
      }
      if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) == 4) {
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bc3cc;
      }
      iVar8 = *(int *)(param_5[1] + 4);
      iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70,iVar8
                            ,uVar40);
      if (iVar10 != 0) {
        return 1;
      }
      local_f0 = (ulong)*(int *)(param_5[1] + 4);
      if (*(int *)(lVar19 + (long)iVar8 * 0x70 + 0x20) != 4) {
        if (puVar31 == (uint *)0x0) {
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
        }
        else {
          uVar42 = (ulong)*puVar31;
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
          switch(uVar42) {
          case 0:
            break;
          case 1:
            uVar12 = 0;
            uVar57 = 0x7f800000;
            break;
          case 2:
            uVar57 = 0x3f800000;
            uVar12 = 0xbf800000;
            break;
          case 3:
            uVar57 = 0x40c00000;
            uVar12 = 0;
            break;
          case 4:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bfc58;
          case 5:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bfc6c;
          case 6:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bfc80;
          default:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bd9e8;
          }
        }
        if (param_1 == 0) {
          return 0;
        }
        lVar19 = *param_8;
        iVar8 = FUN_003e4044(uVar12,uVar57,param_1,
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(lVar19 + (long)*(int *)(*param_5 + 8) * 4),
                             *(undefined4 *)(lVar19 + local_f0 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate SUB node #%d";
        goto LAB_003bfc8c;
      }
LAB_003bc17c:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bc180;
    }
    goto LAB_003bbd34;
  case 0x2a:
    puVar31 = (uint *)*param_5;
    uVar11 = *puVar31;
    if (uVar11 == 2) {
      uVar11 = *(uint *)param_5[1];
      uVar16 = (ulong)uVar11;
      if (uVar11 == 1) {
        uVar43 = (ulong)(int)puVar31[1];
        lVar19 = *(long *)(param_3 + 0x10);
        if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bc0f8;
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 4) goto LAB_003bae90;
        uVar44 = (ulong)(int)puVar31[2];
        if (*(int *)(lVar19 + uVar44 * 0x70) != 1) goto LAB_003bc134;
        if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) == 4) goto LAB_003bc12c;
        uVar11 = ((uint *)param_5[1])[1];
        uVar45 = (ulong)(int)uVar11;
        if (*(int *)(lVar19 + uVar45 * 0x70) != 1) {
          if (lVar24 == 0) {
            return 1;
          }
          goto LAB_003bbd80;
        }
        if (*(int *)(lVar19 + uVar45 * 0x70 + 0x20) == 4) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor"
          ;
          local_f0 = (ulong)uVar11;
          goto LAB_003bfa00;
        }
        if ((uint *)param_5[5] == (uint *)0x0) {
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
        }
        else {
          local_f0 = (ulong)*(uint *)param_5[5];
          uVar57 = 0x7f800000;
          uVar12 = 0xff800000;
          switch(local_f0) {
          case 0:
            break;
          case 1:
            uVar12 = 0;
            uVar57 = 0x7f800000;
            break;
          case 2:
            uVar57 = 0x3f800000;
            uVar12 = 0xbf800000;
            break;
          case 3:
            uVar57 = 0x40c00000;
            uVar12 = 0;
            break;
          case 4:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bef08;
          case 5:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bef1c;
          case 6:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bef30;
          default:
            if (lVar24 == 0) {
              return 1;
            }
            goto LAB_003bef44;
          }
        }
        if (param_1 == 0) {
          return 0;
        }
        lVar19 = *param_8;
        iVar8 = FUN_003e09e4(uVar12,uVar57,param_1,*(undefined4 *)(lVar19 + uVar43 * 4),
                             *(undefined4 *)(lVar19 + uVar44 * 4),
                             *(undefined4 *)(lVar19 + uVar45 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate DIV node #%d";
        goto LAB_003bba18;
      }
      goto LAB_003bb02c;
    }
LAB_003ba890:
    uVar16 = (ulong)uVar11;
    if (lVar24 == 0) {
      return 1;
    }
LAB_003bb820:
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "unexpected number of inputs (%d != %d) in node #%d";
    local_f0 = 2;
    goto LAB_003bbf98;
  case 0x36:
    puVar31 = (uint *)*param_5;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 != 2) goto LAB_003bb81c;
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] != 1) goto LAB_003bbd34;
    uVar43 = (ulong)(int)puVar31[1];
    lVar19 = *(long *)(param_3 + 0x10);
    if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bc7ec;
    puVar25 = *(uint **)(lVar19 + uVar43 * 0x70 + 0x10);
    uVar11 = *puVar25;
    uVar16 = (ulong)uVar11;
    if ((int)uVar11 < 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unsupported number of shape dimensions (%d) in tensor #%d: at least %d dimensions expected";
      local_f0 = 1;
    }
    else {
      if ((int)uVar11 < 7) {
        uVar42 = 0;
        do {
          uVar11 = puVar25[uVar42 + 1];
          if ((int)uVar11 < 1) {
            if (lVar24 == 0) {
              return 1;
            }
            (**(code **)(lVar24 + 0x28))
                      (lVar24,"invalid num of elements (%d) in dimension #%d in tensor #%d",uVar11,
                       uVar42,puVar31[1]);
            return 1;
          }
          uVar42 = uVar42 + 1;
        } while (uVar16 != uVar42);
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 4) goto LAB_003bc428;
        uVar11 = puVar31[2];
        uVar43 = (ulong)uVar11;
        if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70) != 1) goto LAB_003bc7ec;
        uVar16 = (ulong)(int)uVar11;
        puVar25 = *(uint **)(lVar19 + uVar16 * 0x70 + 0x10);
        uVar9 = *puVar25;
        uVar42 = (ulong)(uVar9 - 1);
        if ((int)uVar9 < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unexpected number of shape dimensions (%d) in tensor #%d in node #%d: expected at least a 1D tensor"
          ;
          goto LAB_003bcfb8;
        }
        uVar45 = uVar16;
        if (uVar9 - 1 != 0) {
          if (puVar25[1] != 1) {
            if (lVar24 == 0) {
              return 1;
            }
            (**(code **)(lVar24 + 0x28))
                      (lVar24,
                       "unexpected value %d of shape dimension #%d in tensor #%d in node #%d: expected 1 for non-channel dimensions"
                       ,*puVar25,0,uVar11,uVar40);
            return 1;
          }
          uVar44 = 0;
          do {
            if (uVar42 - 1 == uVar44) goto LAB_003bc7c0;
            lVar29 = uVar44 + 2;
            uVar44 = uVar44 + 1;
          } while (puVar25[lVar29] == 1);
          if (lVar24 == 0) {
            if (uVar44 < uVar42) {
              return 1;
            }
          }
          else {
            (**(code **)(lVar24 + 0x28))
                      (lVar24,
                       "unexpected value %d of shape dimension #%d in tensor #%d in node #%d: expected 1 for non-channel dimensions"
                       ,puVar25[uVar44 & 0xffffffff],uVar44 & 0xffffffff,uVar11,uVar40);
            if (uVar44 < uVar42) {
              return 1;
            }
            puVar31 = (uint *)*param_5;
            uVar43 = (ulong)puVar31[2];
            uVar45 = (long)(int)puVar31[2];
          }
        }
LAB_003bc7c0:
        uVar42 = param_7[1];
        if (uVar42 != 0) {
          uVar12 = CONCAT17(POPCOUNT((char)(uVar42 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar42 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar42 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar42 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar42 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar42 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar42 >> 8)),POPCOUNT((char)uVar42))))))));
          uVar48 = NEON_uaddlv(uVar12,1);
          uVar44 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
          if (uVar44 < 2) {
            uVar28 = uVar42 - 1 & uVar45;
          }
          else {
            uVar28 = uVar45;
            if (uVar42 <= uVar45) {
              uVar28 = 0;
              if (uVar42 != 0) {
                uVar28 = uVar45 / uVar42;
              }
              uVar28 = uVar45 - uVar28 * uVar42;
            }
          }
          plVar47 = *(long **)(*param_7 + uVar28 * 8);
          if ((plVar47 != (long *)0x0) && (plVar47 = (long *)*plVar47, plVar47 != (long *)0x0)) {
            if (uVar44 < 2) {
              do {
                if (plVar47[1] == uVar45) {
                  if ((int)plVar47[2] == (int)uVar43) goto LAB_003bd40c;
                }
                else if ((plVar47[1] & uVar42 - 1) != uVar28) break;
                plVar47 = (long *)*plVar47;
              } while (plVar47 != (long *)0x0);
            }
            else {
              do {
                uVar44 = plVar47[1];
                if (uVar44 == uVar45) {
                  if ((int)plVar47[2] == (int)uVar43) goto LAB_003bd40c;
                }
                else {
                  if (uVar42 <= uVar44) {
                    uVar6 = 0;
                    if (uVar42 != 0) {
                      uVar6 = uVar44 / uVar42;
                    }
                    uVar44 = uVar44 - uVar6 * uVar42;
                  }
                  if (uVar44 != uVar28) break;
                }
                plVar47 = (long *)*plVar47;
              } while (plVar47 != (long *)0x0);
            }
          }
        }
        if ((*(int *)(lVar19 + uVar16 * 0x70 + 0x20) != 1) ||
           (*(long *)(lVar19 + uVar16 * 0x70 + 8) == 0)) goto LAB_003bd48c;
LAB_003bd40c:
        uVar42 = (ulong)*(int *)(param_5[1] + 4);
        if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
        puVar25 = *(uint **)(lVar19 + uVar42 * 0x70 + 0x10);
        uVar11 = *puVar25;
        uVar16 = (ulong)uVar11;
        if ((int)uVar11 < 1) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unsupported number of shape dimensions (%d) in tensor #%d: at least %d dimensions expected"
          ;
          local_f0 = 1;
        }
        else {
          if ((int)uVar11 < 7) {
            uVar43 = 0;
            do {
              uVar11 = puVar25[uVar43 + 1];
              if ((int)uVar11 < 1) {
                if (lVar24 == 0) {
                  return 1;
                }
                (**(code **)(lVar24 + 0x28))
                          (lVar24,"invalid num of elements (%d) in dimension #%d in tensor #%d",
                           uVar11,uVar43,*(int *)(param_5[1] + 4));
                return 1;
              }
              uVar43 = uVar43 + 1;
            } while (uVar16 != uVar43);
            if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) != 4) {
              if (param_1 == 0) {
                return 0;
              }
              lVar19 = *param_8;
              iVar8 = FUN_003e2bac(param_1,*(undefined4 *)(lVar19 + (long)(int)puVar31[1] * 4),
                                   *(undefined4 *)(lVar19 + uVar45 * 4),
                                   *(undefined4 *)(lVar19 + uVar42 * 4),0);
              if (iVar8 == 0) {
                return 0;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "failed to delegate PRELU node #%d";
              goto LAB_003bfc8c;
            }
            goto LAB_003bc480;
          }
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = 
          "unsupported number of shape dimensions (%d) in tensor #%d: at most %d dimensions expected"
          ;
          local_f0 = 6;
        }
LAB_003bd980:
        uVar28 = uVar42 & 0xffffffff;
        goto LAB_003bbfa0;
      }
LAB_003baa10:
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unsupported number of shape dimensions (%d) in tensor #%d: at most %d dimensions expected";
      local_f0 = 6;
    }
    uVar28 = uVar43 & 0xffffffff;
    goto LAB_003bbfa0;
  case 0x37:
    puVar31 = (uint *)*param_5;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 != 2) goto LAB_003bb110;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)puVar31[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bb9bc;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bca34;
      uVar43 = (ulong)(int)puVar31[2];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          uVar44 = (ulong)(int)((uint *)param_5[1])[1];
          if (*(int *)(lVar19 + uVar44 * 0x70) == 1) {
            if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
              if (param_1 == 0) {
                return 0;
              }
              lVar19 = *param_8;
              iVar8 = FUN_003e1fe8(param_1,*(undefined4 *)(lVar19 + uVar42 * 4),
                                   *(undefined4 *)(lVar19 + uVar43 * 4),
                                   *(undefined4 *)(lVar19 + uVar44 * 4),0);
              if (iVar8 == 0) {
                return 0;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "failed to delegate MAXIMUM node #%d";
              goto LAB_003bba18;
            }
            goto LAB_003bd10c;
          }
          goto LAB_003bce18;
        }
        goto LAB_003bab60;
      }
      goto LAB_003bbd50;
    }
    break;
  case 0x39:
    puVar31 = (uint *)*param_5;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 != 2) goto LAB_003bb110;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)puVar31[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bb9bc;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bca34;
      uVar43 = (ulong)(int)puVar31[2];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          uVar44 = (ulong)(int)((uint *)param_5[1])[1];
          if (*(int *)(lVar19 + uVar44 * 0x70) == 1) {
            if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
              if (param_1 == 0) {
                return 0;
              }
              lVar19 = *param_8;
              iVar8 = FUN_003e22f4(param_1,*(undefined4 *)(lVar19 + uVar42 * 4),
                                   *(undefined4 *)(lVar19 + uVar43 * 4),
                                   *(undefined4 *)(lVar19 + uVar44 * 4),0);
              if (iVar8 == 0) {
                return 0;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = "failed to delegate MINIMUM node #%d";
              goto LAB_003bba18;
            }
            goto LAB_003bd10c;
          }
          goto LAB_003bce18;
        }
        goto LAB_003bab60;
      }
      goto LAB_003bbd50;
    }
    break;
  case 0x3b:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bb570;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bb9bc;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bca34;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003e29f4(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate NEG node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bab60;
      }
      goto LAB_003bbd50;
    }
    break;
  case 0x43:
    puVar31 = (uint *)*param_5;
    uVar11 = *puVar31;
    if (1 < uVar11 - 3) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unexpected number of inputs (%d) in node #%d";
      local_f0 = (ulong)uVar11;
      goto LAB_003bfa00;
    }
    uVar16 = (ulong)*(uint *)param_5[1];
    if (*(uint *)param_5[1] != 1) goto LAB_003bbd34;
    uVar45 = (ulong)(int)puVar31[1];
    lVar19 = *(long *)(param_3 + 0x10);
    if (*(int *)(lVar19 + uVar45 * 0x70) != 2) {
LAB_003bbd7c:
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bbd80:
      pcVar20 = *(code **)(lVar24 + 0x28);
      uVar12 = FUN_004436ec();
      local_f0 = uVar45 & 0xffffffff;
      goto LAB_003bd480;
    }
    puVar25 = *(uint **)(lVar19 + uVar45 * 0x70 + 0x10);
    uVar9 = *puVar25;
    uVar16 = (ulong)uVar9;
    if (uVar9 != 1) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unexpected number of shape dimensions (%d) in shape tensor #%d in node #%d: expected a 1D tensor"
      ;
      local_f0 = (ulong)puVar31[1];
      goto LAB_003bbf9c;
    }
    if ((*(int *)(lVar19 + uVar45 * 0x70 + 0x20) != 1) ||
       (*(long *)(lVar19 + uVar45 * 0x70 + 8) == 0)) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor";
      goto LAB_003bc3e8;
    }
    uVar9 = puVar25[1];
    local_f0 = (ulong)uVar9;
    if (uVar9 != 4) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = 
      "unsupported number of output shape dimensions (%d) in node #%d: 4 dimensions expected";
      goto LAB_003bfa00;
    }
    uVar9 = puVar31[2];
    puVar26 = (undefined4 *)param_5[5];
    iVar8 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar9 * 0x70,
                         uVar9,uVar40);
    if (iVar8 != 0) {
      return 1;
    }
    uVar44 = (ulong)(int)uVar9;
    plVar47 = (long *)(lVar19 + uVar44 * 0x70 + 0x10);
    puVar31 = (uint *)*plVar47;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 != 4) {
      if (lVar24 == 0) {
        return 1;
      }
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
      local_f0 = 4;
      uVar28 = (ulong)uVar9;
      goto LAB_003bbfa0;
    }
    uVar16 = (ulong)puVar31[1];
    if ((int)puVar31[1] < 1) {
      uVar28 = 0;
    }
    else {
      uVar16 = (ulong)puVar31[2];
      if ((int)puVar31[2] < 1) {
        uVar28 = 1;
      }
      else {
        uVar16 = (ulong)puVar31[3];
        if ((int)puVar31[3] < 1) {
          uVar28 = 2;
        }
        else {
          uVar16 = (ulong)puVar31[4];
          if (0 < (int)puVar31[4]) {
            uVar16 = param_7[1];
            if (uVar16 != 0) {
              uVar12 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar16 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar16
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                              POPCOUNT((char)uVar16))))))));
              uVar48 = NEON_uaddlv(uVar12,1);
              uVar42 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
              if (uVar42 < 2) {
                uVar43 = uVar16 - 1 & uVar44;
              }
              else {
                uVar43 = uVar44;
                if (uVar16 <= uVar44) {
                  uVar43 = 0;
                  if (uVar16 != 0) {
                    uVar43 = uVar44 / uVar16;
                  }
                  uVar43 = uVar44 - uVar43 * uVar16;
                }
              }
              plVar34 = *(long **)(*param_7 + uVar43 * 8);
              if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0))
              {
                if (uVar42 < 2) {
                  do {
                    if (plVar34[1] == uVar44) {
                      if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bdc2c;
                    }
                    else if ((plVar34[1] & uVar16 - 1) != uVar43) break;
                    plVar34 = (long *)*plVar34;
                  } while (plVar34 != (long *)0x0);
                }
                else {
                  do {
                    uVar42 = plVar34[1];
                    if (uVar42 == uVar44) {
                      if (*(uint *)(plVar34 + 2) == uVar9) goto LAB_003bdc2c;
                    }
                    else {
                      if (uVar16 <= uVar42) {
                        uVar28 = 0;
                        if (uVar16 != 0) {
                          uVar28 = uVar42 / uVar16;
                        }
                        uVar42 = uVar42 - uVar28 * uVar16;
                      }
                      if (uVar42 != uVar43) break;
                    }
                    plVar34 = (long *)*plVar34;
                  } while (plVar34 != (long *)0x0);
                }
              }
            }
            if ((*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 1) ||
               (*(long *)(lVar19 + uVar44 * 0x70 + 8) == 0)) goto LAB_003bdcd8;
LAB_003bdc2c:
            iVar8 = *(int *)(*param_5 + 0xc);
            iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)iVar8 * 0x70
                                  ,iVar8,uVar40);
            if (iVar10 != 0) {
              return 1;
            }
            uVar28 = (ulong)iVar8;
            plVar34 = (long *)(lVar19 + uVar28 * 0x70 + 0x10);
            puVar31 = (uint *)*plVar34;
            uVar16 = (ulong)*puVar31;
            if (*puVar31 != 4) {
              if (lVar24 == 0) {
                return 1;
              }
              pcVar20 = *(code **)(lVar24 + 0x28);
              pcVar13 = 
              "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected";
              local_f0 = 4;
              goto LAB_003bbfa0;
            }
            uVar16 = (ulong)puVar31[1];
            local_f0 = uVar28;
            if ((int)puVar31[1] < 1) {
              uVar28 = 0;
            }
            else {
              uVar16 = (ulong)puVar31[2];
              if ((int)puVar31[2] < 1) {
                uVar28 = 1;
              }
              else {
                uVar16 = (ulong)puVar31[3];
                if ((int)puVar31[3] < 1) {
                  uVar28 = 2;
                }
                else {
                  uVar16 = (ulong)puVar31[4];
                  if (0 < (int)puVar31[4]) {
                    if (*(int *)(lVar19 + uVar28 * 0x70 + 0x20) == 4) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      goto LAB_003bc184;
                    }
                    if ((int)uVar11 < 4) {
LAB_003bf6fc:
                      uVar46 = 0xffffffff;
                    }
                    else {
                      iVar8 = *(int *)(*param_5 + 0x10);
                      local_f0 = (ulong)iVar8;
                      if (iVar8 == -1) goto LAB_003bf6fc;
                      iVar10 = *(int *)(lVar19 + local_f0 * 0x70);
                      if (iVar10 != 1) {
                        if ((iVar10 != 2) || ((*(byte *)(param_2 + 0xd4) & 3) == 0)) {
                          if (lVar24 == 0) {
                            return 1;
                          }
                          pcVar20 = *(code **)(lVar24 + 0x28);
                          uVar12 = FUN_004436ec();
                          goto LAB_003bd480;
                        }
                        uVar11 = *(uint *)(lVar19 + local_f0 * 0x70 + 0x50);
                        if ((((uVar11 != 1) ||
                             (puVar30 = *(undefined8 **)(lVar19 + local_f0 * 0x70 + 0x58),
                             *(int *)(puVar30 + 2) != 0)) ||
                            (piVar33 = (int *)*puVar30, piVar33 == (int *)0x0)) || (*piVar33 != 1))
                        {
                          if (lVar24 == 0) {
                            return 1;
                          }
                          goto LAB_003be53c;
                        }
                      }
                      puVar31 = *(uint **)(lVar19 + local_f0 * 0x70 + 0x10);
                      uVar11 = *puVar31;
                      uVar16 = (ulong)uVar11;
                      if (uVar11 != 1) {
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = 
                        "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected"
                        ;
                        uVar28 = local_f0;
                        local_f0 = 1;
                        goto LAB_003bbfa0;
                      }
                      uVar11 = puVar31[1];
                      uVar16 = (ulong)uVar11;
                      if ((int)uVar11 < 1) {
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
                        uVar28 = 0;
                        goto LAB_003bbfa0;
                      }
                      uVar16 = param_7[1];
                      if (uVar16 != 0) {
                        uVar12 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)
                                                                             ),
                                                                     CONCAT13(POPCOUNT((char)(uVar16
                                                                                             >> 0x18
                                                  )),CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                              CONCAT11(POPCOUNT((char)(uVar16 >> 8))
                                                                       ,POPCOUNT((char)uVar16)))))))
                                         );
                        uVar48 = NEON_uaddlv(uVar12,1);
                        uVar42 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar48) & 0xffffffff;
                        if (uVar42 < 2) {
                          uVar43 = uVar16 - 1 & local_f0;
                        }
                        else {
                          uVar43 = local_f0;
                          if (uVar16 <= local_f0) {
                            uVar43 = 0;
                            if (uVar16 != 0) {
                              uVar43 = local_f0 / uVar16;
                            }
                            uVar43 = local_f0 - uVar43 * uVar16;
                          }
                        }
                        plVar35 = *(long **)(*param_7 + uVar43 * 8);
                        if ((plVar35 != (long *)0x0) &&
                           (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
                          if (uVar42 < 2) {
                            do {
                              if (plVar35[1] == local_f0) {
                                if ((int)plVar35[2] == iVar8) goto LAB_003bf6e8;
                              }
                              else if ((plVar35[1] & uVar16 - 1) != uVar43) break;
                              plVar35 = (long *)*plVar35;
                            } while (plVar35 != (long *)0x0);
                          }
                          else {
                            do {
                              uVar42 = plVar35[1];
                              if (uVar42 == local_f0) {
                                if ((int)plVar35[2] == iVar8) goto LAB_003bf6e8;
                              }
                              else {
                                if (uVar16 <= uVar42) {
                                  uVar6 = 0;
                                  if (uVar16 != 0) {
                                    uVar6 = uVar42 / uVar16;
                                  }
                                  uVar42 = uVar42 - uVar6 * uVar16;
                                }
                                if (uVar42 != uVar43) break;
                              }
                              plVar35 = (long *)*plVar35;
                            } while (plVar35 != (long *)0x0);
                          }
                        }
                      }
                      if ((*(int *)(lVar19 + local_f0 * 0x70 + 0x20) != 1) ||
                         (*(long *)(lVar19 + local_f0 * 0x70 + 8) == 0)) {
                        if (lVar24 == 0) {
                          return 1;
                        }
                        pcVar20 = *(code **)(lVar24 + 0x28);
                        pcVar13 = 
                        "invalid allocation type in tensor #%d in node #%d: expected static read-only tensor"
                        ;
                        goto LAB_003bc18c;
                      }
LAB_003bf6e8:
                      if (param_1 == 0) goto LAB_003bf6fc;
                      uVar46 = *(undefined4 *)(*param_8 + local_f0 * 4);
                    }
                    iVar8 = *(int *)(param_5[1] + 4);
                    iVar10 = FUN_003c019c(*(undefined4 *)(param_2 + 0xd4),lVar24,
                                          lVar19 + (long)iVar8 * 0x70,iVar8,uVar40);
                    if (iVar10 != 0) {
                      return 1;
                    }
                    uVar42 = (ulong)iVar8;
                    puVar31 = *(uint **)(lVar19 + uVar42 * 0x70 + 0x10);
                    uVar16 = (ulong)*puVar31;
                    if (*puVar31 != 4) {
                      if (lVar24 == 0) {
                        return 1;
                      }
                      pcVar20 = *(code **)(lVar24 + 0x28);
                      pcVar13 = 
                      "unsupported number of shape dimensions (%d) in tensor #%d: %d dimensions expected"
                      ;
                      local_f0 = 4;
                      goto LAB_003bd980;
                    }
                    uVar16 = (ulong)puVar31[1];
                    if ((int)puVar31[1] < 1) {
                      uVar28 = 0;
                    }
                    else {
                      uVar16 = (ulong)puVar31[2];
                      if ((int)puVar31[2] < 1) {
                        uVar28 = 1;
                      }
                      else {
                        uVar16 = (ulong)puVar31[3];
                        if ((int)puVar31[3] < 1) {
                          uVar28 = 2;
                        }
                        else {
                          uVar16 = (ulong)puVar31[4];
                          if (0 < (int)puVar31[4]) {
                            if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) != 4) {
                              lVar36 = *plVar47;
                              lVar29 = *plVar34;
                              lVar19 = *(long *)(lVar19 + uVar45 * 0x70 + 8);
                              uVar37 = *(undefined4 *)(lVar29 + 8);
                              uVar59 = *(undefined4 *)(lVar29 + 0xc);
                              iVar8 = *(int *)(lVar36 + 4);
                              uVar60 = *(undefined4 *)(lVar36 + 8);
                              uVar58 = *(undefined4 *)(lVar19 + 4);
                              uVar1 = *(undefined4 *)(lVar19 + 8);
                              uVar18 = *(undefined4 *)(lVar36 + 0xc);
                              iVar10 = *(int *)(lVar36 + 0x10);
                              if ((lVar24 != 0) && (iVar8 != *(int *)(lVar19 + 0xc))) {
                                (**(code **)(lVar24 + 0x28))
                                          (lVar24,
                                           "transpose convolution kernel output channel dimension (%d) doesn\'t match output shape channel dimension (%d) in node #%d: 4 dimensions expected"
                                           ,(long)iVar8,*(int *)(lVar19 + 0xc),uVar40);
                              }
                              local_b0 = local_b0 & 0xffffffff00000000;
                              local_e0 = (ulong)local_e0._4_4_ << 0x20;
                              local_70 = 0;
                              local_68 = 0;
                              uVar11 = FUN_003c0680(lVar24,*puVar26,uVar37,uVar59,uVar60,uVar18,
                                                    puVar26[2],puVar26[1],param_6,uVar58,uVar1,
                                                    &local_b0,&local_e0,(long)&local_68 + 4,
                                                    &local_68,(long)&local_70 + 4,&local_70);
                              if (param_1 == 0) {
                                return (ulong)uVar11;
                              }
                              if (uVar11 != 0) {
                                return (ulong)uVar11;
                              }
                              lVar19 = *param_8;
                              iVar8 = FUN_003df9fc(0xff800000,0x7f800000,param_1,
                                                   local_b0 & 0xffffffff,local_68 & 0xffffffff,
                                                   local_e0 & 0xffffffff,local_68._4_4_,
                                                   local_70._4_4_,local_70 & 0xffffffff,uVar60,
                                                   uVar18,puVar26[2],puVar26[1],1,1,1,(long)iVar10,
                                                   (long)iVar8,*(undefined4 *)(lVar19 + uVar28 * 4),
                                                   *(undefined4 *)(lVar19 + uVar44 * 4),uVar46,
                                                   *(undefined4 *)(lVar19 + uVar42 * 4),0);
                              if (iVar8 == 0) {
                                return 0;
                              }
                              pcVar20 = *(code **)(lVar24 + 0x28);
                              pcVar13 = "failed to delegate TransposeConv node #%d";
                              goto LAB_003bfc8c;
                            }
                            if (lVar24 == 0) {
                              return 1;
                            }
                            goto LAB_003bca38;
                          }
                          uVar28 = 3;
                        }
                      }
                    }
                    if (lVar24 == 0) {
                      return 1;
                    }
                    pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003bc720:
                    pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
                    local_f0 = uVar42 & 0xffffffff;
                    goto LAB_003bbfa0;
                  }
                  uVar28 = 3;
                }
              }
            }
            if (lVar24 == 0) {
              return 1;
            }
            pcVar20 = *(code **)(lVar24 + 0x28);
            pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
            goto LAB_003bbfa0;
          }
          uVar28 = 3;
        }
      }
    }
    if (lVar24 == 0) {
      return 1;
    }
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
    local_f0 = (ulong)uVar9;
    goto LAB_003bbfa0;
  case 0x4b:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bbd3c;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bc480;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003e31b0(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate SQRT node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bc428;
      }
LAB_003bc7ec:
      if (lVar24 == 0) {
        return 1;
      }
      goto LAB_003bc7f0;
    }
    goto LAB_003bbd34;
  case 0x5c:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bbd3c;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bc480;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003e3368(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate SQUARE node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bc428;
      }
      goto LAB_003bc7ec;
    }
    goto LAB_003bbd34;
  case 0x62:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bb570;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) break;
    uVar43 = (ulong)(int)((uint *)*param_5)[1];
    lVar19 = *(long *)(param_3 + 0x10);
    if (*(int *)(lVar19 + uVar43 * 0x70) != 1) goto LAB_003bbd50;
    if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
      uVar44 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar44 * 0x70) != 1) {
LAB_003bce18:
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bce1c;
      }
      if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
        if (param_1 == 0) {
          return 0;
        }
        iVar8 = FUN_003e1a34(*(undefined4 *)param_5[5],param_1,
                             *(undefined4 *)(*param_8 + uVar43 * 4),
                             *(undefined4 *)(*param_8 + uVar44 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate LEAKY_RELU node #%d";
        goto LAB_003bba18;
      }
      goto LAB_003bd10c;
    }
LAB_003bab60:
    if (lVar24 == 0) {
      return 1;
    }
LAB_003bae94:
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
    local_f0 = uVar43 & 0xffffffff;
LAB_003bfa00:
    (*pcVar20)(lVar24,pcVar13,local_f0,uVar40);
    return 1;
  case 99:
    puVar31 = (uint *)*param_5;
    uVar16 = (ulong)*puVar31;
    if (*puVar31 != 2) goto LAB_003bb81c;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)puVar31[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bc480;
      uVar43 = (ulong)(int)puVar31[2];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) == 4) goto LAB_003bc428;
        uVar44 = (ulong)(int)((uint *)param_5[1])[1];
        if (*(int *)(lVar19 + uVar44 * 0x70) != 1) goto LAB_003bcbc0;
        if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          lVar19 = *param_8;
          iVar8 = FUN_003e3520(param_1,*(undefined4 *)(lVar19 + uVar42 * 4),
                               *(undefined4 *)(lVar19 + uVar43 * 4),
                               *(undefined4 *)(lVar19 + uVar44 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate SQUARED_DIFFERENCE node #%d";
          goto LAB_003bfc8c;
        }
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bd110;
      }
      goto LAB_003bc7ec;
    }
    goto LAB_003bbd34;
  case 0x65:
    iVar8 = *(int *)*param_5;
    if (iVar8 != 1) goto LAB_003bac70;
    iVar8 = *(int *)param_5[1];
    if (iVar8 == 1) {
      uVar42 = (ulong)((int *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) {
LAB_003bc2f8:
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bd464;
      }
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003babb8;
      uVar43 = (ulong)((int *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003dde30(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate ABS node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bae90;
      }
      goto LAB_003bc0f8;
    }
    goto LAB_003bac84;
  case 0x68:
    iVar8 = *(int *)*param_5;
    if (iVar8 != 1) goto LAB_003bac70;
    iVar8 = *(int *)param_5[1];
    if (iVar8 == 1) {
      uVar42 = (ulong)((int *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bc2f8;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003babb8;
      uVar43 = (ulong)((int *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003dea50(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate CEIL node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bae90;
      }
      goto LAB_003bc0f8;
    }
LAB_003bac84:
    if (lVar24 == 0) {
      return 1;
    }
    pcVar20 = *(code **)(lVar24 + 0x28);
    pcVar13 = "unexpected number of outputs (%d != %d) in node #%d";
LAB_003bac94:
    (*pcVar20)(lVar24,pcVar13,iVar8,1,uVar40);
    return 1;
  case 0x6f:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003baf64;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar11 = ((uint *)*param_5)[1];
      uVar42 = (ulong)(int)uVar11;
      lVar19 = *(long *)(param_3 + 0x10);
      iVar8 = *(int *)(lVar19 + uVar42 * 0x70);
      if (iVar8 != 1) {
        if ((iVar8 != 9) || ((*(byte *)(param_2 + 0xd4) & 1) == 0)) goto LAB_003bb9bc;
        lVar29 = lVar19 + uVar42 * 0x70;
        uVar9 = *(uint *)(lVar29 + 0x50);
        uVar16 = (ulong)uVar9;
        if ((uVar9 != 1) ||
           (((puVar30 = *(undefined8 **)(lVar29 + 0x58), *(int *)(puVar30 + 2) != 0 ||
             (piVar33 = (int *)*puVar30, piVar33 == (int *)0x0)) || (*piVar33 != 1)))) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "unsupported quantization type %d in tensor #%d in node #%d";
          local_f0 = (ulong)uVar11;
          goto LAB_003bbf9c;
        }
      }
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) {
LAB_003bca34:
        if (lVar24 == 0) {
          return 1;
        }
        goto LAB_003bca38;
      }
      uVar44 = (ulong)(int)((uint *)param_5[1])[1];
      iVar8 = *(int *)(lVar19 + uVar44 * 0x70);
      if (iVar8 != 1) {
        if ((iVar8 != 9) || ((*(byte *)(param_2 + 0xd4) & 1) == 0)) goto LAB_003bce18;
        lVar29 = lVar19 + uVar44 * 0x70;
        uVar11 = *(uint *)(lVar29 + 0x50);
        uVar16 = (ulong)uVar11;
        if (((uVar11 != 1) ||
            ((puVar30 = *(undefined8 **)(lVar29 + 0x58), *(int *)(puVar30 + 2) != 0 ||
             (piVar33 = (int *)*puVar30, piVar33 == (int *)0x0)))) || (*piVar33 != 1)) {
          if (lVar24 == 0) {
            return 1;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "unsupported quantization type %d in tensor #%d in node #%d";
          goto LAB_003bd658;
        }
      }
      if (*(int *)(lVar19 + uVar44 * 0x70 + 0x20) != 4) {
        if (param_1 == 0) {
          return 0;
        }
        iVar8 = FUN_003e0d10(0x3f800000,param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                             *(undefined4 *)(*param_8 + uVar44 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate ELU node #%d";
        goto LAB_003bba18;
      }
LAB_003bd10c:
      if (lVar24 == 0) {
        return 1;
      }
LAB_003bd110:
      pcVar20 = *(code **)(lVar24 + 0x28);
      pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
LAB_003bd11c:
      local_f0 = uVar44 & 0xffffffff;
      goto LAB_003bfa00;
    }
    break;
  case 0x72:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bbd3c;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar45 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar45 * 0x70) != 1) goto LAB_003bbd7c;
      if (*(int *)(lVar19 + uVar45 * 0x70 + 0x20) == 4) {
        if (lVar24 == 0) {
          return 1;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "invalid allocation type in tensor #%d in node #%d: expected non-dynamic tensor";
LAB_003bc3e8:
        local_f0 = uVar45 & 0xffffffff;
        goto LAB_003bfa00;
      }
      uVar11 = ((uint *)param_5[1])[1];
      iVar8 = FUN_003c056c(*(undefined4 *)(param_2 + 0xd4),lVar24,lVar19 + (long)(int)uVar11 * 0x70,
                           uVar11,uVar40);
      if (iVar8 != 0) {
        return 1;
      }
      local_f0 = (ulong)*(int *)(param_5[1] + 4);
      if (*(int *)(lVar19 + (long)(int)uVar11 * 0x70 + 0x20) != 4) {
        if (param_1 == 0) {
          return 0;
        }
        iVar8 = FUN_003deebc(param_1,*(undefined4 *)(*param_8 + (long)*(int *)(*param_5 + 4) * 4),
                             *(undefined4 *)(*param_8 + local_f0 * 4),0);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar20 = *(code **)(lVar24 + 0x28);
        pcVar13 = "failed to delegate QUANTIZE node #%d";
        goto LAB_003bfc8c;
      }
      goto LAB_003bc17c;
    }
    goto LAB_003bbd34;
  case 0x74:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bbd3c;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bd460;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bc480;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003de8ac(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate ROUND node #%d";
          goto LAB_003bfc8c;
        }
        goto LAB_003bc428;
      }
      goto LAB_003bc7ec;
    }
LAB_003bbd34:
    if (lVar24 == 0) {
switchD_003ba294_caseD_2:
      return 1;
    }
    goto LAB_003bbf88;
  case 0x75:
    uVar11 = *(uint *)*param_5;
    uVar16 = (ulong)uVar11;
    if (uVar11 != 1) goto LAB_003bb570;
    uVar11 = *(uint *)param_5[1];
    uVar16 = (ulong)uVar11;
    if (uVar11 == 1) {
      uVar42 = (ulong)(int)((uint *)*param_5)[1];
      lVar19 = *(long *)(param_3 + 0x10);
      if (*(int *)(lVar19 + uVar42 * 0x70) != 1) goto LAB_003bb9bc;
      if (*(int *)(lVar19 + uVar42 * 0x70 + 0x20) == 4) goto LAB_003bca34;
      uVar43 = (ulong)(int)((uint *)param_5[1])[1];
      if (*(int *)(lVar19 + uVar43 * 0x70) == 1) {
        if (*(int *)(lVar19 + uVar43 * 0x70 + 0x20) != 4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar8 = FUN_003e187c(param_1,*(undefined4 *)(*param_8 + uVar42 * 4),
                               *(undefined4 *)(*param_8 + uVar43 * 4),0);
          if (iVar8 == 0) {
            return 0;
          }
          pcVar20 = *(code **)(lVar24 + 0x28);
          pcVar13 = "failed to delegate HARD_SWISH node #%d";
          goto LAB_003bba18;
        }
        goto LAB_003bab60;
      }
      goto LAB_003bbd50;
    }
  }
  if (lVar24 == 0) {
    return 1;
  }
LAB_003bbf88:
  pcVar20 = *(code **)(lVar24 + 0x28);
  pcVar13 = "unexpected number of outputs (%d != %d) in node #%d";
LAB_003bbf94:
  local_f0 = 1;
LAB_003bbf98:
LAB_003bbf9c:
  uVar28 = local_f0;
  local_f0 = uVar40;
LAB_003bbfa0:
  (*pcVar20)(lVar24,pcVar13,uVar16,uVar28,local_f0);
  return 1;
LAB_003be848:
  if (lVar24 == 0) {
    return 1;
  }
  pcVar20 = *(code **)(lVar24 + 0x28);
LAB_003beefc:
  pcVar13 = "invalid num of elements (%d) in dimension #%d in tensor #%d";
  uVar16 = uVar42 & 0xffffffff;
LAB_003bcf10:
  (*pcVar20)(lVar24,pcVar13,uVar9,uVar43,uVar16);
  return 1;
}

