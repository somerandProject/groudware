// rea decompile_all
// name: FUN_0039a9f4
// address: 0x39a9f4
// body: available
// range: 0x39a9f4-0x39bf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0039a9f4(long param_1,long param_2,int param_3,int param_4,int param_5,ulong param_6,
                  ulong param_7)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *local_a0;
  int *local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  int *local_78;
  long local_70;
  long local_68;
  long local_60;
  int *local_58;
  
  if (*(float *)(*(long *)(param_2 + 0x28) + 4) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->cell_clip >= 0";
    uVar8 = 0x1a9;
LAB_0039aa70:
    (*pcVar13)(param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc",uVar8,pcVar10);
    return 1;
  }
  if (*(float *)(*(long *)(param_2 + 0x28) + 8) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->proj_clip >= 0";
    uVar8 = 0x1aa;
    goto LAB_0039aa70;
  }
  lVar2 = FUN_003d90c8(param_1,param_2,1);
  if (lVar2 == 0) {
LAB_0039aaec:
    uVar3 = FUN_003d9114(param_1,param_2,2,&local_58);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    piVar14 = *(int **)(local_58 + 4);
    iVar12 = *piVar14;
    if (iVar12 == 2) {
      iVar12 = piVar14[1];
      if (iVar12 == param_5) {
        iVar12 = piVar14[2];
        if (iVar12 == param_3) {
          uVar3 = FUN_003d9114(param_1,param_2,3,&local_60);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          piVar14 = *(int **)(local_60 + 0x10);
          iVar12 = *piVar14;
          if (iVar12 != 2) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "input_to_cell_weights->dims->size";
            uVar8 = 0x1c1;
            goto LAB_0039ad14;
          }
          iVar12 = piVar14[1];
          if (iVar12 != param_5) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "input_to_cell_weights->dims->data[0]";
            uVar8 = 0x1c2;
            goto LAB_0039ad74;
          }
          iVar12 = piVar14[2];
          if (iVar12 == param_3) {
            lVar4 = FUN_003d90c8(param_1,param_2,5);
            if (lVar4 == 0) {
LAB_0039abb4:
              uVar3 = FUN_003d9114(param_1,param_2,6,&local_68);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              piVar14 = *(int **)(local_68 + 0x10);
              iVar12 = *piVar14;
              if (iVar12 != 2) {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "recurrent_to_forget_weights->dims->size";
                uVar8 = 0x1d4;
                goto LAB_0039ad14;
              }
              iVar12 = piVar14[1];
              if (iVar12 != param_5) {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "recurrent_to_forget_weights->dims->data[0]";
                uVar8 = 0x1d6;
                goto LAB_0039ad74;
              }
              iVar12 = piVar14[2];
              if (iVar12 == param_4) {
                uVar1 = FUN_003d9114(param_1,param_2,7,&local_70);
                if (uVar1 != 0) {
                  return (ulong)uVar1;
                }
                piVar14 = *(int **)(local_70 + 0x10);
                iVar12 = *piVar14;
                if (iVar12 != 2) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "recurrent_to_cell_weights->dims->size";
                  uVar8 = 0x1df;
LAB_0039af74:
                  pcVar11 = "2";
                  param_4 = 2;
                  goto LAB_0039afe4;
                }
                iVar12 = piVar14[1];
                if (iVar12 != param_5) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "recurrent_to_cell_weights->dims->data[0]";
                  uVar8 = 0x1e0;
                  goto LAB_0039afa8;
                }
                iVar12 = piVar14[2];
                if (iVar12 != param_4) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "recurrent_to_cell_weights->dims->data[1]";
                  uVar8 = 0x1e2;
LAB_0039afdc:
                  pcVar11 = "n_output";
                  goto LAB_0039afe4;
                }
                if (((lVar2 == 0) || (lVar4 == 0)) && (lVar2 != 0 || lVar4 != 0)) {
                  pcVar13 = *(code **)(param_1 + 0x28);
                  pcVar10 = "cifg_weights_all_or_none == true";
                  uVar8 = 0x1eb;
                  goto LAB_0039b014;
                }
                piVar14 = (int *)FUN_003d90c8(param_1,param_2,9);
                if (piVar14 != (int *)0x0) {
                  iVar12 = **(int **)(piVar14 + 4);
                  if (iVar12 != 1) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_input_weights->dims->size";
                    uVar8 = 0x1f0;
                    goto LAB_0039b254;
                  }
                  iVar12 = (*(int **)(piVar14 + 4))[1];
                  if (iVar12 != param_5) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_input_weights->dims->data[0]";
                    uVar8 = 0x1f1;
                    goto LAB_0039afa8;
                  }
                  if ((param_7 & 1) == 0) {
                    iVar12 = *local_58;
                  }
                  else {
                    iVar12 = 7;
                  }
                  if (*piVar14 != iVar12) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    uVar8 = FUN_004436ec();
                    if ((param_7 & 1) == 0) {
                      iVar12 = *local_58;
                    }
                    else {
                      iVar12 = 7;
                    }
                    uVar7 = FUN_004436ec(iVar12);
                    pcVar10 = "cell_to_input_weights->type";
                    uVar9 = 500;
                    goto LAB_0039b428;
                  }
                }
                piVar5 = (int *)FUN_003d90c8(param_1,param_2,10);
                if (piVar5 != (int *)0x0) {
                  iVar12 = **(int **)(piVar5 + 4);
                  if (iVar12 != 1) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_forget_weights->dims->size";
                    uVar8 = 0x1fa;
                    goto LAB_0039b254;
                  }
                  iVar12 = (*(int **)(piVar5 + 4))[1];
                  if (iVar12 != param_5) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_forget_weights->dims->data[0]";
                    uVar8 = 0x1fb;
                    goto LAB_0039afa8;
                  }
                  if ((param_7 & 1) == 0) {
                    iVar12 = *local_58;
                  }
                  else {
                    iVar12 = 7;
                  }
                  if (*piVar5 != iVar12) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    uVar8 = FUN_004436ec();
                    if ((param_7 & 1) == 0) {
                      iVar12 = *local_58;
                    }
                    else {
                      iVar12 = 7;
                    }
                    uVar7 = FUN_004436ec(iVar12);
                    pcVar10 = "cell_to_forget_weights->type";
                    uVar9 = 0x1fe;
                    goto LAB_0039b428;
                  }
                }
                piVar6 = (int *)FUN_003d90c8(param_1,param_2,0xb);
                if (piVar6 == (int *)0x0) {
                  if (piVar14 == (int *)0x0 && piVar5 == (int *)0x0) {
LAB_0039b1d4:
                    piVar14 = (int *)FUN_003d90c8(param_1,param_2,0xc);
                    if (lVar2 != 0) {
                      iVar12 = **(int **)(piVar14 + 4);
                      if (iVar12 != 1) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "input_gate_bias->dims->size";
                        uVar8 = 0x21c;
                        goto LAB_0039b254;
                      }
                      iVar12 = (*(int **)(piVar14 + 4))[1];
                      if (iVar12 != param_5) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "input_gate_bias->dims->data[0]";
                        uVar8 = 0x21d;
                        goto LAB_0039afa8;
                      }
                      if ((param_7 & 1) == 0) {
                        if (*piVar14 != 1) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          uVar8 = FUN_004436ec();
                          uVar7 = FUN_004436ec(1);
                          pcVar10 = "input_gate_bias->type";
                          uVar9 = 0x221;
                          goto LAB_0039b564;
                        }
                      }
                      else if (*piVar14 != 2) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        uVar8 = FUN_004436ec();
                        uVar7 = FUN_004436ec(2);
                        pcVar10 = "input_gate_bias->type";
                        pcVar11 = "kTfLiteInt32";
                        uVar9 = 0x21f;
                        goto LAB_0039b314;
                      }
                    }
                    else if (piVar14 != (int *)0x0) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "input_gate_bias";
                      uVar8 = 0x21a;
                      goto LAB_0039b218;
                    }
                    uVar1 = FUN_003d9114(param_1,param_2,0xd,&local_78);
                    if (uVar1 != 0) {
                      return (ulong)uVar1;
                    }
                    iVar12 = **(int **)(local_78 + 4);
                    if (iVar12 != 1) {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "forget_gate_bias->dims->size";
                      uVar8 = 0x229;
                      goto LAB_0039b254;
                    }
                    iVar12 = (*(int **)(local_78 + 4))[1];
                    if (iVar12 == param_5) {
                      if ((param_7 & 1) == 0) {
                        if (*local_78 != 1) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          uVar8 = FUN_004436ec();
                          uVar7 = FUN_004436ec(1);
                          pcVar10 = "forget_gate_bias->type";
                          uVar9 = 0x22e;
                          goto LAB_0039b564;
                        }
                      }
                      else if (*local_78 != 2) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        uVar8 = FUN_004436ec();
                        uVar7 = FUN_004436ec(2);
                        pcVar10 = "forget_gate_bias->type";
                        pcVar11 = "kTfLiteInt32";
                        uVar9 = 0x22c;
                        goto LAB_0039b314;
                      }
                      uVar1 = FUN_003d9114(param_1,param_2,0xe,&local_80);
                      if (uVar1 != 0) {
                        return (ulong)uVar1;
                      }
                      iVar12 = **(int **)(local_80 + 4);
                      if (iVar12 != 1) {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "cell_gate_bias->dims->size";
                        uVar8 = 0x235;
                        goto LAB_0039b254;
                      }
                      iVar12 = (*(int **)(local_80 + 4))[1];
                      if (iVar12 == param_5) {
                        if ((param_7 & 1) == 0) {
                          if (*local_80 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(1);
                            pcVar10 = "cell_gate_bias->type";
                            uVar9 = 0x23a;
                            goto LAB_0039b564;
                          }
                        }
                        else if (*local_80 != 2) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          uVar8 = FUN_004436ec();
                          uVar7 = FUN_004436ec(2);
                          pcVar10 = "cell_gate_bias->type";
                          pcVar11 = "kTfLiteInt32";
                          uVar9 = 0x238;
                          goto LAB_0039b314;
                        }
                        uVar1 = FUN_003d9114(param_1,param_2,0xf,&local_88);
                        if (uVar1 != 0) {
                          return (ulong)uVar1;
                        }
                        iVar12 = **(int **)(local_88 + 4);
                        if (iVar12 != 1) {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          pcVar10 = "output_gate_bias->dims->size";
                          uVar8 = 0x241;
                          goto LAB_0039b254;
                        }
                        iVar12 = (*(int **)(local_88 + 4))[1];
                        if (iVar12 == param_5) {
                          if ((param_7 & 1) == 0) {
                            if (*local_88 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(1);
                              pcVar10 = "output_gate_bias->type";
                              uVar9 = 0x246;
                              goto LAB_0039b564;
                            }
                          }
                          else if (*local_88 != 2) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            uVar8 = FUN_004436ec();
                            uVar7 = FUN_004436ec(2);
                            pcVar10 = "output_gate_bias->type";
                            pcVar11 = "kTfLiteInt32";
                            uVar9 = 0x244;
                            goto LAB_0039b314;
                          }
                          lVar4 = FUN_003d90c8(param_1,param_2,0x10);
                          if (lVar4 != 0) {
                            piVar14 = *(int **)(lVar4 + 0x10);
                            iVar12 = *piVar14;
                            if (iVar12 != 2) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projection_weights->dims->size";
                              uVar8 = 0x24c;
                              goto LAB_0039af74;
                            }
                            iVar12 = piVar14[1];
                            if (iVar12 != param_4) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projection_weights->dims->data[0]";
                              uVar8 = 0x24d;
                              goto LAB_0039afdc;
                            }
                            iVar12 = piVar14[2];
                            if (iVar12 != param_5) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projection_weights->dims->data[1]";
                              uVar8 = 0x24e;
                              goto LAB_0039afa8;
                            }
                          }
                          piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x11);
                          if (piVar14 != (int *)0x0) {
                            iVar12 = **(int **)(piVar14 + 4);
                            if (iVar12 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projection_bias->dims->size";
                              uVar8 = 0x254;
                              goto LAB_0039b254;
                            }
                            iVar12 = (*(int **)(piVar14 + 4))[1];
                            if (iVar12 != param_4) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projection_bias->dims->data[0]";
                              uVar8 = 0x255;
                              goto LAB_0039afdc;
                            }
                            if ((param_7 & 1) == 0) {
                              if (*piVar14 != 1) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(1);
                                pcVar10 = "projection_bias->type";
                                uVar9 = 0x259;
                                goto LAB_0039b564;
                              }
                            }
                            else if (*piVar14 != 2) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(2);
                              pcVar10 = "projection_bias->type";
                              pcVar11 = "kTfLiteInt32";
                              uVar9 = 599;
                              goto LAB_0039b314;
                            }
                            if (lVar4 == 0) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "projecton_tensors_consistent == true";
                              uVar8 = 0x264;
                              goto LAB_0039b014;
                            }
                          }
                          if ((param_6 & 1) == 0) {
                            return 0;
                          }
                          piVar14 = (int *)FUN_003d90c8(param_1,param_2,0x14);
                          if (lVar2 != 0) {
                            if (piVar14 == (int *)0x0) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "input_layer_norm_coefficients != nullptr";
                              uVar8 = 0x26c;
                              goto LAB_0039b014;
                            }
                            iVar12 = **(int **)(piVar14 + 4);
                            if (iVar12 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "input_layer_norm_coefficients->dims->size";
                              uVar8 = 0x26d;
                              goto LAB_0039b254;
                            }
                            iVar12 = (*(int **)(piVar14 + 4))[1];
                            if (iVar12 != param_5) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "input_layer_norm_coefficients->dims->data[0]";
                              uVar8 = 0x26f;
                              goto LAB_0039afa8;
                            }
                            if ((param_7 & 1) == 0) {
                              if (*piVar14 != 1) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(1);
                                pcVar10 = "input_layer_norm_coefficients->type";
                                uVar9 = 0x275;
                                goto LAB_0039b564;
                              }
                            }
                            else if (*piVar14 != 7) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(7);
                              pcVar10 = "input_layer_norm_coefficients->type";
                              pcVar11 = "kTfLiteInt16";
                              uVar9 = 0x272;
                              goto LAB_0039b314;
                            }
                          }
                          else if (piVar14 != (int *)0x0) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "input_layer_norm_coefficients";
                            uVar8 = 0x26a;
LAB_0039b218:
                            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                                       "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                                       ,uVar8,pcVar10,"nullptr",piVar14,0);
                            return 1;
                          }
                          uVar1 = FUN_003d9114(param_1,param_2,0x15,&local_90);
                          if (uVar1 != 0) {
                            return (ulong)uVar1;
                          }
                          iVar12 = **(int **)(local_90 + 4);
                          if (iVar12 != 1) {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "forget_layer_norm_coefficients->dims->size";
                            uVar8 = 0x27e;
LAB_0039b254:
                            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                                       "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                                       ,uVar8,pcVar10,&DAT_00132fdb,iVar12,1);
                            return 1;
                          }
                          iVar12 = (*(int **)(local_90 + 4))[1];
                          if (iVar12 == param_5) {
                            if ((param_7 & 1) == 0) {
                              if (*local_90 != 1) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(1);
                                pcVar10 = "forget_layer_norm_coefficients->type";
                                uVar9 = 0x286;
                                goto LAB_0039b564;
                              }
                            }
                            else if (*local_90 != 7) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              uVar8 = FUN_004436ec();
                              uVar7 = FUN_004436ec(7);
                              pcVar10 = "forget_layer_norm_coefficients->type";
                              pcVar11 = "kTfLiteInt16";
                              uVar9 = 0x283;
                              goto LAB_0039b314;
                            }
                            uVar1 = FUN_003d9114(param_1,param_2,0x16,&local_98);
                            if (uVar1 != 0) {
                              return (ulong)uVar1;
                            }
                            iVar12 = **(int **)(local_98 + 4);
                            if (iVar12 != 1) {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "cell_layer_norm_coefficients->dims->size";
                              uVar8 = 0x28e;
                              goto LAB_0039b254;
                            }
                            iVar12 = (*(int **)(local_98 + 4))[1];
                            if (iVar12 == param_5) {
                              if ((param_7 & 1) == 0) {
                                if (*local_98 != 1) {
                                  pcVar13 = *(code **)(param_1 + 0x28);
                                  uVar8 = FUN_004436ec();
                                  uVar7 = FUN_004436ec(1);
                                  pcVar10 = "cell_layer_norm_coefficients->type";
                                  uVar9 = 0x296;
                                  goto LAB_0039b564;
                                }
                              }
                              else if (*local_98 != 7) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(7);
                                pcVar10 = "cell_layer_norm_coefficients->type";
                                pcVar11 = "kTfLiteInt16";
                                uVar9 = 0x293;
                                goto LAB_0039b314;
                              }
                              uVar1 = FUN_003d9114(param_1,param_2,0x17,&local_a0);
                              if (uVar1 != 0) {
                                return (ulong)uVar1;
                              }
                              iVar12 = **(int **)(local_a0 + 4);
                              if (iVar12 != 1) {
                                pcVar13 = *(code **)(param_1 + 0x28);
                                pcVar10 = "output_layer_norm_coefficients->dims->size";
                                uVar8 = 0x29e;
                                goto LAB_0039b254;
                              }
                              iVar12 = (*(int **)(local_a0 + 4))[1];
                              if (iVar12 == param_5) {
                                if ((param_7 & 1) == 0) {
                                  if (*local_a0 == 1) {
                                    return 0;
                                  }
                                  pcVar13 = *(code **)(param_1 + 0x28);
                                  uVar8 = FUN_004436ec();
                                  uVar7 = FUN_004436ec(1);
                                  pcVar10 = "output_layer_norm_coefficients->type";
                                  uVar9 = 0x2a6;
LAB_0039b564:
                                  (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                                             "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                                             ,uVar9,pcVar10,"kTfLiteFloat32",uVar8,uVar7);
                                  return 1;
                                }
                                if (*local_a0 == 7) {
                                  return 0;
                                }
                                pcVar13 = *(code **)(param_1 + 0x28);
                                uVar8 = FUN_004436ec();
                                uVar7 = FUN_004436ec(7);
                                pcVar10 = "output_layer_norm_coefficients->type";
                                pcVar11 = "kTfLiteInt16";
                                uVar9 = 0x2a3;
LAB_0039b314:
                                (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                                           "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                                           ,uVar9,pcVar10,pcVar11,uVar8,uVar7);
                                return 1;
                              }
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "output_layer_norm_coefficients->dims->data[0]";
                              uVar8 = 0x2a0;
                            }
                            else {
                              pcVar13 = *(code **)(param_1 + 0x28);
                              pcVar10 = "cell_layer_norm_coefficients->dims->data[0]";
                              uVar8 = 0x290;
                            }
                          }
                          else {
                            pcVar13 = *(code **)(param_1 + 0x28);
                            pcVar10 = "forget_layer_norm_coefficients->dims->data[0]";
                            uVar8 = 0x280;
                          }
                        }
                        else {
                          pcVar13 = *(code **)(param_1 + 0x28);
                          pcVar10 = "output_gate_bias->dims->data[0]";
                          uVar8 = 0x242;
                        }
                      }
                      else {
                        pcVar13 = *(code **)(param_1 + 0x28);
                        pcVar10 = "cell_gate_bias->dims->data[0]";
                        uVar8 = 0x236;
                      }
                    }
                    else {
                      pcVar13 = *(code **)(param_1 + 0x28);
                      pcVar10 = "forget_gate_bias->dims->data[0]";
                      uVar8 = 0x22a;
                    }
LAB_0039afa8:
                    pcVar11 = "n_cell";
                    param_4 = param_5;
LAB_0039afe4:
                    (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                               "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                               ,uVar8,pcVar10,pcVar11,iVar12,param_4);
                    return 1;
                  }
                }
                else {
                  iVar12 = **(int **)(piVar6 + 4);
                  if (iVar12 != 1) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_output_weights->dims->size";
                    uVar8 = 0x204;
                    goto LAB_0039b254;
                  }
                  iVar12 = (*(int **)(piVar6 + 4))[1];
                  if (iVar12 != param_5) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    pcVar10 = "cell_to_output_weights->dims->data[0]";
                    uVar8 = 0x205;
                    goto LAB_0039afa8;
                  }
                  if ((param_7 & 1) == 0) {
                    iVar12 = *local_58;
                  }
                  else {
                    iVar12 = 7;
                  }
                  if (*piVar6 != iVar12) {
                    pcVar13 = *(code **)(param_1 + 0x28);
                    uVar8 = FUN_004436ec();
                    if ((param_7 & 1) == 0) {
                      iVar12 = *local_58;
                    }
                    else {
                      iVar12 = 7;
                    }
                    uVar7 = FUN_004436ec(iVar12);
                    pcVar10 = "cell_to_output_weights->type";
                    uVar9 = 0x208;
LAB_0039b428:
                    (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                               "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc"
                               ,uVar9,pcVar10,
                               "is_integer ? kTfLiteInt16 : input_to_forget_weights->type",uVar8,
                               uVar7);
                    return 1;
                  }
                  if ((lVar2 == 0 || piVar14 != (int *)0x0) && (piVar5 != (int *)0x0))
                  goto LAB_0039b1d4;
                }
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "peephole_weights_all_or_none == true";
                uVar8 = 0x214;
LAB_0039b014:
                (*pcVar13)(param_1,"%s:%d %s was not true.",
                           "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc",
                           uVar8,pcVar10);
                return 1;
              }
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "recurrent_to_forget_weights->dims->data[1]";
              uVar8 = 0x1d8;
            }
            else {
              piVar14 = *(int **)(lVar4 + 0x10);
              iVar12 = *piVar14;
              if (iVar12 != 2) {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "recurrent_to_input_weights->dims->size";
                uVar8 = 0x1c8;
                goto LAB_0039ad14;
              }
              iVar12 = piVar14[1];
              if (iVar12 != param_5) {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar10 = "recurrent_to_input_weights->dims->data[0]";
                uVar8 = 0x1ca;
                goto LAB_0039ad74;
              }
              iVar12 = piVar14[2];
              if (iVar12 == param_4) goto LAB_0039abb4;
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "recurrent_to_input_weights->dims->data[1]";
              uVar8 = 0x1cc;
            }
            pcVar11 = "n_output";
            param_3 = param_4;
            goto LAB_0039adb0;
          }
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "input_to_cell_weights->dims->data[1]";
          uVar8 = 0x1c3;
        }
        else {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "input_to_forget_weights->dims->data[1]";
          uVar8 = 0x1bb;
        }
LAB_0039ada8:
        pcVar11 = "n_input";
        goto LAB_0039adb0;
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_forget_weights->dims->data[0]";
      uVar8 = 0x1ba;
LAB_0039ad74:
      pcVar11 = "n_cell";
      param_3 = param_5;
      goto LAB_0039adb0;
    }
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_forget_weights->dims->size";
    uVar8 = 0x1b9;
  }
  else {
    piVar14 = *(int **)(lVar2 + 0x10);
    iVar12 = *piVar14;
    if (iVar12 == 2) {
      iVar12 = piVar14[1];
      if (iVar12 == param_5) {
        iVar12 = piVar14[2];
        if (iVar12 == param_3) goto LAB_0039aaec;
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "input_to_input_weights->dims->data[1]";
        uVar8 = 0x1b1;
        goto LAB_0039ada8;
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_input_weights->dims->data[0]";
      uVar8 = 0x1b0;
      goto LAB_0039ad74;
    }
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_input_weights->dims->size";
    uVar8 = 0x1af;
  }
LAB_0039ad14:
  pcVar11 = "2";
  param_3 = 2;
LAB_0039adb0:
  (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc",uVar8,pcVar10,
             pcVar11,iVar12,param_3);
  return 1;
}

