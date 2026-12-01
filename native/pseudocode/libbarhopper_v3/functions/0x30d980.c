// rea decompile_all
// name: FUN_0030d980
// address: 0x30d980
// body: available
// range: 0x30d980-0x30f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0030d980(long param_1,long param_2,int param_3,int param_4,int param_5,ulong param_6,
                  ulong param_7)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *local_88;
  int *local_80;
  int *local_78;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  
  if (*(float *)(*(long *)(param_2 + 0x28) + 4) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->cell_clip >= 0";
    uVar8 = 0x35d;
LAB_0030d9fc:
    (*pcVar13)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",uVar8,
               pcVar10);
    return 1;
  }
  if (*(float *)(*(long *)(param_2 + 0x28) + 8) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->proj_clip >= 0";
    uVar8 = 0x35e;
    goto LAB_0030d9fc;
  }
  uVar2 = FUN_003d9114(param_1,param_2,2,&local_58);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  piVar14 = *(int **)(local_58 + 4);
  iVar12 = *piVar14;
  if (iVar12 == 2) {
    iVar12 = piVar14[1];
    if (iVar12 != param_5) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_forget_weights->dims->data[0]";
      uVar8 = 0x365;
LAB_0030dd04:
      pcVar11 = "n_cell";
      param_3 = param_5;
      goto LAB_0030dd40;
    }
    iVar12 = piVar14[2];
    if (iVar12 == param_3) {
      if ((9 < *local_58) || ((1 << (ulong)(*local_58 & 0x1f) & 0x20aU) == 0)) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = 
        "(input_to_forget_weights->type == kTfLiteFloat32) || (input_to_forget_weights->type == kTfLiteUInt8) || (input_to_forget_weights->type == kTfLiteInt8)"
        ;
        uVar8 = 0x369;
        goto LAB_0030d9fc;
      }
      puVar3 = (uint *)FUN_003d90c8(param_1,param_2,1);
      if (puVar3 != (uint *)0x0) {
        piVar14 = *(int **)(puVar3 + 4);
        iVar12 = *piVar14;
        if (iVar12 != 2) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "input_to_input_weights->dims->size";
          uVar8 = 0x36f;
          goto LAB_0030dcd0;
        }
        iVar12 = piVar14[1];
        if (iVar12 != param_5) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "input_to_input_weights->dims->data[0]";
          uVar8 = 0x370;
          goto LAB_0030dd04;
        }
        iVar12 = piVar14[2];
        if (iVar12 != param_3) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "input_to_input_weights->dims->data[1]";
          uVar8 = 0x371;
          goto LAB_0030dd38;
        }
        if (*puVar3 != *local_58) {
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar8 = FUN_004436ec();
          uVar7 = FUN_004436ec(*local_58);
          pcVar10 = "input_to_input_weights->type";
          uVar9 = 0x373;
          goto LAB_0030de60;
        }
      }
      uVar2 = FUN_003d9114(param_1,param_2,3,&local_60);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      piVar14 = *(int **)(local_60 + 4);
      iVar12 = *piVar14;
      if (iVar12 != 2) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "input_to_cell_weights->dims->size";
        uVar8 = 0x37a;
        goto LAB_0030dcd0;
      }
      iVar12 = piVar14[1];
      if (iVar12 != param_5) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "input_to_cell_weights->dims->data[0]";
        uVar8 = 0x37b;
        goto LAB_0030dd04;
      }
      iVar12 = piVar14[2];
      if (iVar12 == param_3) {
        if (*local_60 != *local_58) {
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar8 = FUN_004436ec();
          uVar7 = FUN_004436ec(*local_58);
          pcVar10 = "input_to_cell_weights->type";
          uVar9 = 0x37e;
LAB_0030de60:
          (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/lstm.cc",uVar9,pcVar10,
                     "input_to_forget_weights->type",uVar8,uVar7);
          return 1;
        }
        puVar4 = (uint *)FUN_003d90c8(param_1,param_2,5);
        if (puVar4 != (uint *)0x0) {
          piVar14 = *(int **)(puVar4 + 4);
          iVar12 = *piVar14;
          if (iVar12 != 2) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_input_weights->dims->size";
            uVar8 = 899;
            goto LAB_0030dcd0;
          }
          iVar12 = piVar14[1];
          if (iVar12 != param_5) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_input_weights->dims->data[0]";
            uVar8 = 0x385;
            goto LAB_0030dd04;
          }
          iVar12 = piVar14[2];
          if (iVar12 != param_4) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_input_weights->dims->data[1]";
            pcVar11 = "n_output";
            uVar8 = 0x387;
            param_3 = param_4;
            goto LAB_0030dd40;
          }
          if (*puVar4 != *local_58) {
            pcVar13 = *(code **)(param_1 + 0x28);
            uVar8 = FUN_004436ec();
            uVar7 = FUN_004436ec(*local_58);
            pcVar10 = "recurrent_to_input_weights->type";
            uVar9 = 0x389;
            goto LAB_0030de60;
          }
        }
        uVar1 = FUN_003d9114(param_1,param_2,6,&local_68);
        if (uVar1 != 0) {
          return (ulong)uVar1;
        }
        piVar14 = *(int **)(local_68 + 4);
        iVar12 = *piVar14;
        if (iVar12 == 2) {
          iVar12 = piVar14[1];
          if (iVar12 != param_5) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_forget_weights->dims->data[0]";
            uVar8 = 0x392;
LAB_0030e040:
            pcVar11 = "n_cell";
            param_4 = param_5;
            goto LAB_0030e07c;
          }
          iVar12 = piVar14[2];
          if (iVar12 == param_4) {
            if (*local_68 != *local_58) {
              pcVar13 = *(code **)(param_1 + 0x28);
              uVar8 = FUN_004436ec();
              uVar7 = FUN_004436ec(*local_58);
              pcVar10 = "recurrent_to_forget_weights->type";
              pcVar11 = "input_to_forget_weights->type";
              uVar9 = 0x396;
              goto LAB_0030e0d0;
            }
            uVar1 = FUN_003d9114(param_1,param_2,7,&local_70);
            if (uVar1 != 0) {
              return (ulong)uVar1;
            }
            piVar14 = *(int **)(local_70 + 4);
            iVar12 = *piVar14;
            if (iVar12 != 2) {
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "recurrent_to_cell_weights->dims->size";
              uVar8 = 0x39c;
              goto LAB_0030dfc4;
            }
            iVar12 = piVar14[1];
            if (iVar12 != param_5) {
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "recurrent_to_cell_weights->dims->data[0]";
              uVar8 = 0x39d;
              goto LAB_0030e040;
            }
            iVar12 = piVar14[2];
            if (iVar12 == param_4) {
              if (*local_70 != *local_58) {
                pcVar13 = *(code **)(param_1 + 0x28);
                uVar8 = FUN_004436ec();
                uVar7 = FUN_004436ec(*local_58);
                pcVar10 = "recurrent_to_cell_weights->type";
                pcVar11 = "input_to_forget_weights->type";
                uVar9 = 0x3a1;
                goto LAB_0030e0d0;
              }
              if ((puVar3 == (uint *)0x0 || puVar4 == (uint *)0x0) &&
                 (puVar3 != (uint *)0x0 || puVar4 != (uint *)0x0)) {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "cifg_weights_all_or_none == true";
                uVar8 = 0x3aa;
                goto LAB_0030dc9c;
              }
              puVar4 = (uint *)FUN_003d90c8(param_1,param_2,9);
              if (puVar4 != (uint *)0x0) {
                iVar12 = **(int **)(puVar4 + 4);
                if (iVar12 != 1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_input_weights->dims->size";
                  uVar8 = 0x3af;
                  goto LAB_0030e448;
                }
                iVar12 = (*(int **)(puVar4 + 4))[1];
                if (iVar12 != param_5) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_input_weights->dims->data[0]";
                  uVar8 = 0x3b0;
                  goto LAB_0030e040;
                }
                if ((param_7 & 1) == 0) {
                  uVar1 = *local_58;
                }
                else {
                  uVar1 = 7;
                }
                if (*puVar4 != uVar1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  uVar8 = FUN_004436ec();
                  if ((param_7 & 1) == 0) {
                    uVar1 = *local_58;
                  }
                  else {
                    uVar1 = 7;
                  }
                  uVar7 = FUN_004436ec(uVar1);
                  pcVar10 = "cell_to_input_weights->type";
                  uVar9 = 0x3b3;
                  goto LAB_0030e5e0;
                }
              }
              puVar5 = (uint *)FUN_003d90c8(param_1,param_2,10);
              if (puVar5 != (uint *)0x0) {
                iVar12 = **(int **)(puVar5 + 4);
                if (iVar12 != 1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_forget_weights->dims->size";
                  uVar8 = 0x3b9;
                  goto LAB_0030e448;
                }
                iVar12 = (*(int **)(puVar5 + 4))[1];
                if (iVar12 != param_5) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_forget_weights->dims->data[0]";
                  uVar8 = 0x3ba;
                  goto LAB_0030e040;
                }
                if ((param_7 & 1) == 0) {
                  uVar1 = *local_58;
                }
                else {
                  uVar1 = 7;
                }
                if (*puVar5 != uVar1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  uVar8 = FUN_004436ec();
                  if ((param_7 & 1) == 0) {
                    uVar1 = *local_58;
                  }
                  else {
                    uVar1 = 7;
                  }
                  uVar7 = FUN_004436ec(uVar1);
                  pcVar10 = "cell_to_forget_weights->type";
                  uVar9 = 0x3bd;
                  goto LAB_0030e5e0;
                }
              }
              puVar6 = (uint *)FUN_003d90c8(param_1,param_2,0xb);
              if (puVar6 == (uint *)0x0) {
                if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {
LAB_0030e39c:
                  piVar14 = (int *)FUN_003d90c8(param_1,param_2,0xc);
                  if (puVar3 == (uint *)0x0) {
                    if (piVar14 != (int *)0x0) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "input_gate_bias";
                      uVar8 = 0x3d8;
                      goto LAB_0030e504;
                    }
                  }
                  else {
                    iVar12 = **(int **)(piVar14 + 4);
                    if (iVar12 != 1) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "input_gate_bias->dims->size";
                      uVar8 = 0x3da;
                      goto LAB_0030e448;
                    }
                    iVar12 = (*(int **)(piVar14 + 4))[1];
                    if (iVar12 != param_5) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "input_gate_bias->dims->data[0]";
                      uVar8 = 0x3db;
                      goto LAB_0030e040;
                    }
                    if ((param_7 & 1) == 0) {
                      if (*piVar14 != 1) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        uVar8 = FUN_004436ec();
                        uVar7 = FUN_004436ec(1);
                        pcVar10 = "input_gate_bias->type";
                        uVar9 = 0x3df;
                        goto LAB_0030e71c;
                      }
                    }
                    else if (*piVar14 != 2) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      uVar8 = FUN_004436ec();
                      uVar7 = FUN_004436ec(2);
                      pcVar10 = "input_gate_bias->type";
                      pcVar11 = "kTfLiteInt32";
                      uVar9 = 0x3dd;
                      goto LAB_0030e0d0;
                    }
                  }
                  uVar1 = FUN_003d9114(param_1,param_2,0xd,&local_78);
                  if (uVar1 != 0) {
                    return (ulong)uVar1;
                  }
                  iVar12 = **(int **)(local_78 + 4);
                  if (iVar12 != 1) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "forget_gate_bias->dims->size";
                    uVar8 = 0x3e6;
                    goto LAB_0030e448;
                  }
                  iVar12 = (*(int **)(local_78 + 4))[1];
                  if (iVar12 == param_5) {
                    if ((param_7 & 1) == 0) {
                      if (*local_78 != 1) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        uVar8 = FUN_004436ec();
                        uVar7 = FUN_004436ec(1);
                        pcVar10 = "forget_gate_bias->type";
                        uVar9 = 0x3eb;
                        goto LAB_0030e71c;
                      }
                    }
                    else if (*local_78 != 2) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      uVar8 = FUN_004436ec();
                      uVar7 = FUN_004436ec(2);
                      pcVar10 = "forget_gate_bias->type";
                      pcVar11 = "kTfLiteInt32";
                      uVar9 = 0x3e9;
                      goto LAB_0030e0d0;
                    }
                    uVar1 = FUN_003d9114(param_1,param_2,0xe,&local_80);
                    if (uVar1 != 0) {
                      return (ulong)uVar1;
                    }
                    iVar12 = **(int **)(local_80 + 4);
                    if (iVar12 != 1) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "cell_gate_bias->dims->size";
                      uVar8 = 0x3f1;
                      goto LAB_0030e448;
                    }
                    iVar12 = (*(int **)(local_80 + 4))[1];
                    if (iVar12 == param_5) {
                      if ((param_7 & 1) == 0) {
                        if (*local_80 != 1) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          uVar8 = FUN_004436ec();
                          uVar7 = FUN_004436ec(1);
                          pcVar10 = "cell_gate_bias->type";
                          uVar9 = 0x3f6;
                          goto LAB_0030e71c;
                        }
                      }
                      else if (*local_80 != 2) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        uVar8 = FUN_004436ec();
                        uVar7 = FUN_004436ec(2);
                        pcVar10 = "cell_gate_bias->type";
                        pcVar11 = "kTfLiteInt32";
                        uVar9 = 0x3f4;
                        goto LAB_0030e0d0;
                      }
                      uVar1 = FUN_003d9114(param_1,param_2,0xf,&local_88);
                      if (uVar1 != 0) {
                        return (ulong)uVar1;
                      }
                      iVar12 = **(int **)(local_88 + 4);
                      if (iVar12 != 1) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "output_gate_bias->dims->size";
                        uVar8 = 0x3fc;
                        goto LAB_0030e448;
                      }
                      iVar12 = (*(int **)(local_88 + 4))[1];
                      if (iVar12 == param_5) {
                        if ((param_7 & 1) == 0) {
                          if (*local_88 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(1);
                            pcVar10 = "output_gate_bias->type";
                            uVar9 = 0x401;
                            goto LAB_0030e71c;
                          }
                        }
                        else if (*local_88 != 2) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          uVar8 = FUN_004436ec();
                          uVar7 = FUN_004436ec(2);
                          pcVar10 = "output_gate_bias->type";
                          pcVar11 = "kTfLiteInt32";
                          uVar9 = 0x3ff;
                          goto LAB_0030e0d0;
                        }
                        puVar4 = (uint *)FUN_003d90c8(param_1,param_2,0x10);
                        if (puVar4 != (uint *)0x0) {
                          piVar14 = *(int **)(puVar4 + 4);
                          iVar12 = *piVar14;
                          if (iVar12 != 2) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_weights->dims->size";
                            uVar8 = 0x407;
                            goto LAB_0030dfc4;
                          }
                          iVar12 = piVar14[1];
                          if (iVar12 != param_4) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_weights->dims->data[0]";
                            uVar8 = 0x408;
                            goto LAB_0030e074;
                          }
                          iVar12 = piVar14[2];
                          if (iVar12 != param_5) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_weights->dims->data[1]";
                            uVar8 = 0x409;
                            goto LAB_0030e040;
                          }
                          if (*puVar4 != *local_58) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(*local_58);
                            pcVar10 = "projection_weights->type";
                            pcVar11 = "input_to_forget_weights->type";
                            uVar9 = 0x40b;
                            goto LAB_0030e0d0;
                          }
                        }
                        piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x11);
                        if (piVar14 != (int *)0x0) {
                          iVar12 = **(int **)(piVar14 + 4);
                          if (iVar12 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_bias->dims->size";
                            uVar8 = 0x411;
                            goto LAB_0030e448;
                          }
                          iVar12 = (*(int **)(piVar14 + 4))[1];
                          if (iVar12 != param_4) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_bias->dims->data[0]";
                            uVar8 = 0x412;
                            goto LAB_0030e074;
                          }
                          if ((param_7 & 1) == 0) {
                            if (*piVar14 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(1);
                              pcVar10 = "projection_bias->type";
                              uVar9 = 0x416;
                              goto LAB_0030e71c;
                            }
                          }
                          else if (*piVar14 != 2) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(2);
                            pcVar10 = "projection_bias->type";
                            pcVar11 = "kTfLiteInt32";
                            uVar9 = 0x414;
                            goto LAB_0030e0d0;
                          }
                          if (puVar4 == (uint *)0x0) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "projection_tensors_consistent == true";
                            uVar8 = 0x421;
                            goto LAB_0030dc9c;
                          }
                        }
                        if ((param_6 & 1) == 0) {
                          return 0;
                        }
                        piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x14);
                        if (puVar3 == (uint *)0x0) {
                          if (piVar14 != (int *)0x0) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "input_layer_norm_coefficients";
                            uVar8 = 0x427;
LAB_0030e504:
                            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                                       "third_party/tensorflow/lite/kernels/lstm.cc",uVar8,pcVar10,
                                       "nullptr",piVar14,0);
                            return 1;
                          }
                        }
                        else {
                          if (piVar14 == (int *)0x0) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "input_layer_norm_coefficients != nullptr";
                            uVar8 = 0x429;
                            goto LAB_0030dc9c;
                          }
                          iVar12 = **(int **)(piVar14 + 4);
                          if (iVar12 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "input_layer_norm_coefficients->dims->size";
                            uVar8 = 0x42a;
                            goto LAB_0030e448;
                          }
                          iVar12 = (*(int **)(piVar14 + 4))[1];
                          if (iVar12 != param_5) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "input_layer_norm_coefficients->dims->data[0]";
                            uVar8 = 0x42c;
                            goto LAB_0030e040;
                          }
                          if ((param_7 & 1) == 0) {
                            if (*piVar14 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(1);
                              pcVar10 = "input_layer_norm_coefficients->type";
                              uVar9 = 0x432;
                              goto LAB_0030e71c;
                            }
                          }
                          else if (*piVar14 != 7) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(7);
                            pcVar10 = "input_layer_norm_coefficients->type";
                            pcVar11 = "kTfLiteInt16";
                            uVar9 = 0x42f;
                            goto LAB_0030e0d0;
                          }
                        }
                        piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x15);
                        if (piVar14 == (int *)0x0) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          pcVar10 = "forget_layer_norm_coefficients != nullptr";
                          uVar8 = 0x438;
                          goto LAB_0030dc9c;
                        }
                        iVar12 = **(int **)(piVar14 + 4);
                        if (iVar12 != 1) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          pcVar10 = "forget_layer_norm_coefficients->dims->size";
                          uVar8 = 0x439;
LAB_0030e448:
                          (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                                     "third_party/tensorflow/lite/kernels/lstm.cc",uVar8,pcVar10,
                                     &DAT_00132fdb,iVar12,1);
                          return 1;
                        }
                        iVar12 = (*(int **)(piVar14 + 4))[1];
                        if (iVar12 == param_5) {
                          if ((param_7 & 1) == 0) {
                            if (*piVar14 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(1);
                              pcVar10 = "forget_layer_norm_coefficients->type";
                              uVar9 = 0x441;
                              goto LAB_0030e71c;
                            }
                          }
                          else if (*piVar14 != 7) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(7);
                            pcVar10 = "forget_layer_norm_coefficients->type";
                            pcVar11 = "kTfLiteInt16";
                            uVar9 = 0x43e;
                            goto LAB_0030e0d0;
                          }
                          piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x16);
                          if (piVar14 == (int *)0x0) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "cell_layer_norm_coefficients != nullptr";
                            uVar8 = 0x446;
                            goto LAB_0030dc9c;
                          }
                          iVar12 = **(int **)(piVar14 + 4);
                          if (iVar12 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "cell_layer_norm_coefficients->dims->size";
                            uVar8 = 0x447;
                            goto LAB_0030e448;
                          }
                          iVar12 = (*(int **)(piVar14 + 4))[1];
                          if (iVar12 == param_5) {
                            if ((param_7 & 1) == 0) {
                              if (*piVar14 != 1) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(1);
                                pcVar10 = "cell_layer_norm_coefficients->type";
                                uVar9 = 0x44f;
                                goto LAB_0030e71c;
                              }
                            }
                            else if (*piVar14 != 7) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(7);
                              pcVar10 = "cell_layer_norm_coefficients->type";
                              pcVar11 = "kTfLiteInt16";
                              uVar9 = 0x44c;
                              goto LAB_0030e0d0;
                            }
                            piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x17);
                            if (piVar14 == (int *)0x0) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "output_layer_norm_coefficients != nullptr";
                              uVar8 = 0x454;
                              goto LAB_0030dc9c;
                            }
                            iVar12 = **(int **)(piVar14 + 4);
                            if (iVar12 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "output_layer_norm_coefficients->dims->size";
                              uVar8 = 0x455;
                              goto LAB_0030e448;
                            }
                            iVar12 = (*(int **)(piVar14 + 4))[1];
                            if (iVar12 == param_5) {
                              if ((param_7 & 1) == 0) {
                                if (*piVar14 == 1) {
                                  return 0;
                                }
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(1);
                                pcVar10 = "output_layer_norm_coefficients->type";
                                uVar9 = 0x45d;
LAB_0030e71c:
                                (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                                           "third_party/tensorflow/lite/kernels/lstm.cc",uVar9,
                                           pcVar10,"kTfLiteFloat32",uVar8,uVar7);
                                return 1;
                              }
                              if (*piVar14 == 7) {
                                return 0;
                              }
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(7);
                              pcVar10 = "output_layer_norm_coefficients->type";
                              pcVar11 = "kTfLiteInt16";
                              uVar9 = 0x45a;
LAB_0030e0d0:
                              (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                                         "third_party/tensorflow/lite/kernels/lstm.cc",uVar9,pcVar10
                                         ,pcVar11,uVar8,uVar7);
                              return 1;
                            }
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "output_layer_norm_coefficients->dims->data[0]";
                            uVar8 = 0x457;
                          }
                          else {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "cell_layer_norm_coefficients->dims->data[0]";
                            uVar8 = 0x449;
                          }
                        }
                        else {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          pcVar10 = "forget_layer_norm_coefficients->dims->data[0]";
                          uVar8 = 0x43b;
                        }
                      }
                      else {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "output_gate_bias->dims->data[0]";
                        uVar8 = 0x3fd;
                      }
                    }
                    else {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "cell_gate_bias->dims->data[0]";
                      uVar8 = 0x3f2;
                    }
                  }
                  else {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "forget_gate_bias->dims->data[0]";
                    uVar8 = 999;
                  }
                  goto LAB_0030e040;
                }
              }
              else {
                iVar12 = **(int **)(puVar6 + 4);
                if (iVar12 != 1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_output_weights->dims->size";
                  uVar8 = 0x3c3;
                  goto LAB_0030e448;
                }
                iVar12 = (*(int **)(puVar6 + 4))[1];
                if (iVar12 != param_5) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cell_to_output_weights->dims->data[0]";
                  uVar8 = 0x3c4;
                  goto LAB_0030e040;
                }
                if ((param_7 & 1) == 0) {
                  uVar1 = *local_58;
                }
                else {
                  uVar1 = 7;
                }
                if (*puVar6 != uVar1) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  uVar8 = FUN_004436ec();
                  if ((param_7 & 1) == 0) {
                    uVar1 = *local_58;
                  }
                  else {
                    uVar1 = 7;
                  }
                  uVar7 = FUN_004436ec(uVar1);
                  pcVar10 = "cell_to_output_weights->type";
                  uVar9 = 0x3c7;
LAB_0030e5e0:
                  (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                             "third_party/tensorflow/lite/kernels/lstm.cc",uVar9,pcVar10,
                             "is_integer ? kTfLiteInt16 : input_to_forget_weights->type",uVar8,uVar7
                            );
                  return 1;
                }
                if ((puVar3 == (uint *)0x0 || puVar4 != (uint *)0x0) && (puVar5 != (uint *)0x0))
                goto LAB_0030e39c;
              }
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "peephole_weights_all_or_none == true";
              uVar8 = 0x3d2;
LAB_0030dc9c:
              (*pcVar13)(param_1,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/kernels/lstm.cc",uVar8,pcVar10);
              return 1;
            }
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_cell_weights->dims->data[1]";
            uVar8 = 0x39f;
          }
          else {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "recurrent_to_forget_weights->dims->data[1]";
            uVar8 = 0x394;
          }
LAB_0030e074:
          pcVar11 = "n_output";
        }
        else {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "recurrent_to_forget_weights->dims->size";
          uVar8 = 0x390;
LAB_0030dfc4:
          pcVar11 = "2";
          param_4 = 2;
        }
LAB_0030e07c:
        (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc"
                   ,uVar8,pcVar10,pcVar11,iVar12,param_4);
        return 1;
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_cell_weights->dims->data[1]";
      uVar8 = 0x37c;
    }
    else {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_forget_weights->dims->data[1]";
      uVar8 = 0x366;
    }
LAB_0030dd38:
    pcVar11 = "n_input";
  }
  else {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_forget_weights->dims->size";
    uVar8 = 0x364;
LAB_0030dcd0:
    pcVar11 = "2";
    param_3 = 2;
  }
LAB_0030dd40:
  (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc",uVar8
             ,pcVar10,pcVar11,iVar12,param_3);
  return 1;
}

