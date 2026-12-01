// rea decompile_all
// name: FUN_0025aa04
// address: 0x25aa04
// body: available
// range: 0x25aa04-0x25b00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25ad54 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25b008 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025aa04(long param_1,undefined8 *param_2)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  int *local_b8;
  int *local_b0;
  float local_a4;
  undefined **local_a0 [4];
  undefined ***local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((int *)*param_2 == (int *)0x0) {
    iVar9 = 0;
LAB_0025ab90:
    pcVar11 = *(code **)(param_1 + 0x28);
    pcVar8 = "NumInputs(node)";
    uVar7 = 0x1d7;
  }
  else {
    iVar9 = *(int *)*param_2;
    if (iVar9 != 1) goto LAB_0025ab90;
    if ((int *)param_2[1] == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)param_2[1];
      if (iVar9 == 1) {
        piVar12 = (int *)param_2[4];
        iVar4 = FUN_003d9114(param_1,param_2,0,&local_b0);
        if (iVar4 != 0) goto LAB_0025abf8;
        iVar4 = FUN_003d9270(param_1,param_2,0,&local_b8);
        piVar3 = local_b0;
        piVar2 = local_b8;
        if (iVar4 != 0) goto LAB_0025abf8;
        iVar9 = *local_b0;
        if (iVar9 != *local_b8) {
          pcVar11 = *(code **)(param_1 + 0x28);
          uVar7 = FUN_004436ec();
          uVar5 = FUN_004436ec(*local_b8);
          (*pcVar11)(param_1,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/activations.cc",0x1dd,"input->type",
                     "output->type",uVar7,uVar5);
          iVar4 = 1;
          goto LAB_0025abf8;
        }
        if (iVar9 == 9) {
          if ((float)local_b8[6] == 0.00390625) {
            local_80 = local_a0;
            local_a0[0] = &PTR_FUN_004959c0;
            fVar15 = (float)local_b8[6];
            iVar9 = -0x7f;
            local_a4 = (float)local_b0[6] * (float)(-0x80 - local_b0[7]);
            do {
              fVar14 = (float)(*(code *)(*local_80)[6])(local_80,&local_a4);
              iVar4 = (int)((float)(int)((1.0 / fVar15) * fVar14) + (float)piVar2[7]);
              if (0x7e < iVar4) {
                iVar4 = 0x7f;
              }
              if (iVar4 < -0x7f) {
                iVar4 = -0x80;
              }
              *(char *)((long)piVar12 + (ulong)(iVar9 - 1U & 0xff) + 0x10) = (char)iVar4;
              if (iVar9 == 0x80) goto LAB_0025ad58;
              local_a4 = (float)piVar3[6] * (float)(iVar9 - piVar3[7]);
              iVar9 = iVar9 + 1;
            } while (local_80 != (undefined ***)0x0);
LAB_0025ad54:
                    /* WARNING: Subroutine does not return */
            FUN_001bf95c();
          }
          pcVar11 = *(code **)(param_1 + 0x28);
          pcVar8 = "output->params.scale == 1. / 256";
          uVar7 = 0x203;
        }
        else if (iVar9 == 7) {
          if ((float)local_b8[6] == 3.0517578e-05) {
            if (local_b8[7] == 0) goto LAB_0025adc0;
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar8 = "output->params.zero_point == 0";
            uVar7 = 0x209;
          }
          else {
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar8 = "output->params.scale == 1. / 32768";
            uVar7 = 0x208;
          }
        }
        else {
          if (iVar9 != 3) {
LAB_0025adc0:
            if (*local_b0 == 7) {
              iVar9 = local_b0[7];
              if (iVar9 == 0) {
                iVar9 = local_b8[7];
                if (iVar9 == 0) {
                  uVar6 = FUN_003da4ec(local_b0[6],local_a0);
                  piVar12[1] = (int)local_a0[0] + 0xc;
                  if (((uVar6 & 1) == 0) || ((int)local_a0[0] + 0xc != 0)) {
                    fVar15 = (float)local_b0[6] * 4096.0 * 3.0;
                    piVar12[1] = 0;
                    if (fVar15 <= 16383.5) {
                      uVar10 = 0;
                      do {
                        if (0x1e < uVar10) break;
                        fVar15 = fVar15 + fVar15;
                        uVar10 = uVar10 + 1;
                        piVar12[1] = uVar10;
                      } while (fVar15 <= 16383.5);
                    }
                    *piVar12 = (int)fVar15;
                  }
                  uVar6 = FUN_003da4ec(local_b8[6],&local_a4);
                  if ((uVar6 & 1) == 0) {
                    (**(code **)(param_1 + 0x28))
                              (param_1,"%s:%d %s was not true.",
                               "third_party/tensorflow/lite/kernels/activations.cc",0x231,
                               "CheckedLog2(output->params.scale, &output_scale_log2_rounded)");
                    iVar4 = 1;
                    goto LAB_0025abf8;
                  }
                  if (local_a4 != -NAN) {
                    (**(code **)(param_1 + 0x28))
                              (param_1,"%s:%d %s != %s (%d != %d)",
                               "third_party/tensorflow/lite/kernels/activations.cc",0x233,
                               "output_scale_log2_rounded","-kOutputFractionalBits",local_a4,
                               0xfffffff1);
                    iVar4 = 1;
                    goto LAB_0025abf8;
                  }
                  goto LAB_0025af74;
                }
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar8 = "output->params.zero_point";
                uVar7 = 0x215;
              }
              else {
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar8 = "input->params.zero_point";
                uVar7 = 0x214;
              }
              (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/activations.cc",uVar7,pcVar8,
                         &DAT_0012d22d,iVar9,0);
              iVar4 = 1;
            }
            else {
LAB_0025af74:
              pcVar11 = *(code **)(param_1 + 0x20);
              uVar7 = FUN_004432c0(*(undefined8 *)(local_b0 + 4));
              iVar4 = (*pcVar11)(param_1,local_b8,uVar7);
            }
            goto LAB_0025abf8;
          }
          if ((float)local_b8[6] == 0.00390625) {
            local_80 = local_a0;
            local_a0[0] = &PTR_FUN_004959c0;
            fVar15 = (float)local_b8[6];
            lVar13 = 0;
            local_a4 = (float)local_b0[6] * (float)-local_b0[7];
            do {
              fVar14 = (float)(*(code *)(*local_80)[6])(local_80,&local_a4);
              iVar9 = (int)((float)(int)((1.0 / fVar15) * fVar14) + (float)piVar2[7]);
              if (0xfe < iVar9) {
                iVar9 = 0xff;
              }
              *(byte *)((long)piVar12 + lVar13 + 0x10) =
                   (byte)iVar9 & ((byte)(iVar9 >> 0x1f) ^ 0xff);
              if (lVar13 == 0xff) goto LAB_0025ad58;
              iVar9 = (int)lVar13;
              lVar13 = lVar13 + 1;
              local_a4 = (float)piVar3[6] * (float)((iVar9 - piVar3[7]) + 1);
            } while (local_80 != (undefined ***)0x0);
            goto LAB_0025ad54;
          }
          pcVar11 = *(code **)(param_1 + 0x28);
          pcVar8 = "output->params.scale == 1. / 256";
          uVar7 = 0x1fe;
        }
        (*pcVar11)(param_1,"%s:%d %s was not true.",
                   "third_party/tensorflow/lite/kernels/activations.cc",uVar7,pcVar8);
        iVar4 = 1;
        goto LAB_0025abf8;
      }
    }
    pcVar11 = *(code **)(param_1 + 0x28);
    pcVar8 = "NumOutputs(node)";
    uVar7 = 0x1d8;
  }
  iVar4 = 1;
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/activations.cc",uVar7,pcVar8,&DAT_00132fdb,iVar9,1
            );
LAB_0025abf8:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
LAB_0025ad58:
  if (local_a0 == local_80) {
    pcVar11 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_0025adc0;
    pcVar11 = (code *)(*local_80)[5];
  }
  (*pcVar11)();
  goto LAB_0025adc0;
}

