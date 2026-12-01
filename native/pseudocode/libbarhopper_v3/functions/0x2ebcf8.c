// rea decompile_all
// name: FUN_002ebcf8
// address: 0x2ebcf8
// body: available
// range: 0x2ebcf8-0x2ec0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ebcf8(long param_1,undefined8 param_2,undefined4 *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  int *local_d8;
  int *local_d0;
  undefined8 local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  int *local_78;
  long local_70;
  long lStack_68;
  
  iVar7 = FUN_003d9114(param_1,param_2,0,&lStack_68);
  if (iVar7 == 0) {
    iVar7 = FUN_003d9114(param_1,param_2,1,&local_70);
    if (iVar7 == 0) {
      lVar19 = *(long *)(param_1 + 0x10);
      iVar15 = param_3[0xb];
      iVar7 = FUN_003d9270(param_1,param_2,0,&local_78);
      if (iVar7 == 0) {
        iVar7 = FUN_003d9270(param_1,param_2,1,&local_80);
        if (iVar7 == 0) {
          iVar7 = FUN_003d9270(param_1,param_2,2,&local_88);
          if (iVar7 == 0) {
            iVar7 = FUN_003d9270(param_1,param_2,3,&local_90);
            if (iVar7 == 0) {
              uVar4 = param_3[1];
              if ((int)uVar4 < 1) {
                (**(code **)(param_1 + 0x28))
                          (param_1,"%s:%d %s was not true.",
                           "third_party/tensorflow/lite/kernels/detection_postprocess.cc",0x30e,
                           "(max_categories_per_anchor > 0)");
                iVar7 = 1;
              }
              else {
                uVar2 = param_3[5];
                uVar1 = uVar2;
                if ((int)uVar4 <= (int)uVar2) {
                  uVar1 = uVar4;
                }
                uVar5 = *(uint *)(*(long *)(lStack_68 + 0x10) + 8);
                iVar3 = *(int *)(*(long *)(local_70 + 0x10) + 0xc);
                local_a8 = (void *)0x0;
                local_a0 = (void *)0x0;
                local_98 = 0;
                if (uVar5 != 0) {
                  FUN_001bf994(&local_a8);
                }
                local_c0 = (void *)0x0;
                local_b8 = (void *)0x0;
                local_b0 = 0;
                if (uVar2 * uVar5 != 0) {
                  FUN_001bf994(&local_c0,(long)(int)(uVar2 * uVar5));
                }
                if (0 < (int)uVar5) {
                  lVar21 = 0;
                  iVar20 = 0;
                  iVar7 = 0;
                  do {
                    piVar17 = (int *)((long)local_c0 + (long)iVar7 * 4);
                    lVar13 = param_4 + (long)(int)(iVar3 - uVar2) * 4 + (long)iVar20 * 4;
                    FUN_002ea460(lVar13,uVar2,uVar1,piVar17);
                    iVar7 = iVar7 + uVar2;
                    iVar20 = iVar20 + iVar3;
                    *(undefined4 *)((long)local_a8 + lVar21) =
                         *(undefined4 *)(lVar13 + (long)*piVar17 * 4);
                    lVar21 = lVar21 + 4;
                  } while ((ulong)uVar5 << 2 != lVar21);
                }
                local_d8 = (int *)0x0;
                local_d0 = (int *)0x0;
                local_c8 = 0;
                iVar7 = FUN_002ead54(param_1,param_2,param_3,&local_a8,*param_3,&local_d8);
                if (iVar7 == 0) {
                  if (local_d8 == local_d0) {
                    iVar15 = 0;
                  }
                  else if ((int)uVar1 < 1) {
                    iVar15 = (int)((ulong)((long)local_d0 + (-4 - (long)local_d8)) >> 2) + 1;
                  }
                  else {
                    lVar21 = 0;
                    piVar18 = (int *)(lVar19 + (long)iVar15 * 0x70);
                    lVar19 = 0;
                    iVar15 = 0;
                    piVar17 = local_d8;
                    do {
                      iVar7 = *piVar17;
                      piVar8 = (int *)((long)local_c0 + (long)(int)(iVar7 * uVar2) * 4);
                      uVar9 = (ulong)uVar1;
                      lVar11 = lVar21;
                      lVar13 = lVar19;
                      do {
                        iVar20 = *local_78;
                        if (iVar20 != 1) {
                          pcVar16 = *(code **)(param_1 + 0x28);
                          pcVar12 = "detection_boxes->type";
                          uVar10 = 0x32c;
LAB_002ec0b4:
                          iVar7 = 1;
                          (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
                                     "third_party/tensorflow/lite/kernels/detection_postprocess.cc",
                                     uVar10,pcVar12,"kTfLiteFloat32",iVar20,1);
                          goto LAB_002ec0c4;
                        }
                        iVar20 = *piVar18;
                        if (iVar20 != 1) {
                          pcVar16 = *(code **)(param_1 + 0x28);
                          pcVar12 = "decoded_boxes->type";
                          uVar10 = 0x32d;
                          goto LAB_002ec0b4;
                        }
                        lVar14 = *(long *)(local_78 + 2);
                        uVar9 = uVar9 - 1;
                        puVar6 = (undefined8 *)(*(long *)(piVar18 + 2) + (long)*piVar17 * 0x10);
                        uVar10 = *puVar6;
                        ((undefined8 *)(lVar14 + lVar13))[1] = puVar6[1];
                        *(undefined8 *)(lVar14 + lVar13) = uVar10;
                        lVar13 = lVar13 + 0x10;
                        *(float *)(*(long *)(local_80 + 8) + lVar11) = (float)*piVar8;
                        *(undefined4 *)(*(long *)(local_88 + 8) + lVar11) =
                             *(undefined4 *)
                              (param_4 + (long)(int)(iVar3 - uVar2) * 4 + (long)(iVar7 * iVar3) * 4
                              + (long)*piVar8 * 4);
                        lVar11 = lVar11 + 4;
                        piVar8 = piVar8 + 1;
                      } while (uVar9 != 0);
                      piVar17 = piVar17 + 1;
                      iVar15 = iVar15 + 1;
                      lVar19 = lVar19 + (long)(int)uVar4 * 0x10;
                      lVar21 = lVar21 + (long)(int)uVar4 * 4;
                    } while (piVar17 != local_d0);
                  }
                  iVar7 = 0;
                  **(float **)(local_90 + 8) = (float)iVar15;
                }
LAB_002ec0c4:
                if (local_d8 != (int *)0x0) {
                  local_d0 = local_d8;
                  free(local_d8);
                }
                if (local_c0 != (void *)0x0) {
                  local_b8 = local_c0;
                  free(local_c0);
                }
                if (local_a8 != (void *)0x0) {
                  local_a0 = local_a8;
                  free(local_a8);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar7;
}

