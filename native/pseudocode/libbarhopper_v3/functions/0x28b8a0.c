// rea decompile_all
// name: FUN_0028b8a0
// address: 0x28b8a0
// body: available
// range: 0x28b8a0-0x28d45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28d22c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x28d250 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0028b8a0(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char *pcVar25;
  char *pcVar26;
  int iVar27;
  undefined4 uVar28;
  int *piVar29;
  uint *puVar30;
  code *pcVar31;
  ulong uVar32;
  ulong uVar33;
  uint *puVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  int *piVar39;
  int *local_150;
  int local_148;
  int local_144;
  undefined4 *local_140;
  int local_138;
  int local_134;
  undefined4 *local_130;
  undefined4 *local_128;
  undefined4 *local_120;
  undefined4 *local_118;
  int local_110;
  int local_10c;
  undefined4 *local_108;
  int local_fc;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined4 *local_e0;
  int local_d4;
  undefined4 *local_d0;
  int *local_c8;
  int *local_c0;
  int *local_b8;
  int *local_b0;
  int *local_a8;
  int *local_a0;
  int *local_98;
  undefined8 local_90;
  int *local_88;
  int *local_80;
  int *local_78;
  int *local_70;
  int *local_68;
  
  iVar12 = *(int *)*param_2;
  if (iVar12 == 0x30) {
    lVar38 = param_2[5];
    iVar12 = *(int *)param_2[1];
    iVar13 = 1;
    if (*(char *)(lVar38 + 0xc) == '\0') {
      iVar13 = 2;
    }
    if (iVar12 == iVar13) {
      piVar39 = (int *)param_2[4];
      iVar12 = FUN_003d9114(param_1,param_2,0,&local_68);
      if (iVar12 != 0) {
        return iVar12;
      }
      if (*local_68 != 1) {
        pcVar31 = *(code **)(param_1 + 0x28);
        uVar24 = FUN_004436ec();
        uVar23 = FUN_004436ec(1);
        (*pcVar31)(param_1,"%s:%d %s != %s (%s != %s)",
                   "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",0x1b2,
                   "input->type","kTfLiteFloat32",uVar24,uVar23);
        return 1;
      }
      piVar29 = *(int **)(local_68 + 4);
      iVar12 = *piVar29;
      if (iVar12 == 3) {
        cVar9 = *(char *)(lVar38 + 0xd);
        iVar27 = piVar29[3];
        lVar14 = 8;
        if (cVar9 != '\0') {
          lVar14 = 4;
        }
        lVar15 = 4;
        if (cVar9 != '\0') {
          lVar15 = 8;
        }
        iVar7 = *(int *)((long)piVar29 + lVar14);
        iVar8 = *(int *)((long)piVar29 + lVar15);
        iVar12 = FUN_003d9114(param_1,param_2,4,&local_70);
        if (iVar12 != 0) {
          return iVar12;
        }
        piVar29 = *(int **)(local_70 + 4);
        iVar12 = *piVar29;
        if (iVar12 == 2) {
          iVar12 = piVar29[2];
          if (iVar12 != iVar27) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_input_to_output_weights->dims->data[1]";
            uVar24 = 0x1c0;
LAB_0028bedc:
            pcVar26 = "n_input";
            goto LAB_0028bdd8;
          }
          iVar2 = piVar29[1];
          iVar12 = FUN_003d9114(param_1,param_2,0x15,&local_78);
          if (iVar12 != 0) {
            return iVar12;
          }
          piVar29 = *(int **)(local_78 + 4);
          iVar12 = *piVar29;
          if (iVar12 != 2) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_input_to_output_weights->dims->size";
            uVar24 = 0x1c7;
            goto LAB_0028beac;
          }
          iVar12 = piVar29[2];
          if (iVar12 != iVar27) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_input_to_output_weights->dims->data[1]";
            uVar24 = 0x1c9;
            goto LAB_0028bedc;
          }
          iVar12 = *local_78;
          iVar13 = *local_70;
          if (iVar12 != iVar13) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_input_to_output_weights->type";
            pcVar26 = "fw_input_to_output_weights->type";
            uVar24 = 0x1cb;
            goto LAB_0028bdd4;
          }
          iVar3 = piVar29[1];
          iVar12 = FUN_003d9114(param_1,param_2,8,&local_80);
          if (iVar12 != 0) {
            return iVar12;
          }
          piVar29 = *(int **)(local_80 + 4);
          iVar12 = *piVar29;
          if (iVar12 != 2) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_recurrent_to_output_weights->dims->size";
            uVar24 = 0x1d1;
            goto LAB_0028beac;
          }
          iVar12 = piVar29[1];
          if (iVar12 != iVar2) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_recurrent_to_output_weights->dims->data[0]";
            pcVar26 = "n_fw_cell";
            uVar24 = 0x1d3;
            iVar27 = iVar2;
            goto LAB_0028bdd8;
          }
          iVar12 = *local_80;
          iVar13 = *local_70;
          if (iVar12 != iVar13) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_recurrent_to_output_weights->type";
            pcVar26 = "fw_input_to_output_weights->type";
            uVar24 = 0x1d5;
            goto LAB_0028bdd4;
          }
          iVar4 = piVar29[2];
          iVar12 = FUN_003d9114(param_1,param_2,0x19,&local_88);
          if (iVar12 != 0) {
            return iVar12;
          }
          piVar29 = *(int **)(local_88 + 4);
          iVar12 = *piVar29;
          if (iVar12 != 2) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_recurrent_to_output_weights->dims->size";
            uVar24 = 0x1dc;
            goto LAB_0028beac;
          }
          iVar12 = piVar29[1];
          if (iVar12 != iVar3) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_recurrent_to_output_weights->dims->data[0]";
            pcVar26 = "n_bw_cell";
            uVar24 = 0x1de;
            iVar27 = iVar3;
            goto LAB_0028bdd8;
          }
          iVar12 = *local_88;
          iVar13 = *local_70;
          if (iVar12 != iVar13) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_recurrent_to_output_weights->type";
            pcVar26 = "fw_input_to_output_weights->type";
            uVar24 = 0x1e0;
            goto LAB_0028bdd4;
          }
          iVar5 = piVar29[2];
          iVar12 = FUN_0028a660(param_1,param_2,iVar27,iVar4,iVar2,1,2,3,4,5,6,7);
          if (iVar12 != 0) {
            return iVar12;
          }
          iVar12 = FUN_0028a660(param_1,param_2,iVar27,iVar4,iVar2,0x12,0x13,0x14,0x15,0x16,0x17,
                                0x18);
          if (iVar12 != 0) {
            return iVar12;
          }
          lVar14 = FUN_003d90c8(param_1,param_2,0x27);
          lVar15 = FUN_003d90c8(param_1,param_2,0x28);
          lVar16 = FUN_003d90c8(param_1,param_2,0x29);
          lVar17 = FUN_003d90c8(param_1,param_2,0x2a);
          lVar18 = FUN_003d90c8(param_1,param_2,0x2b);
          lVar19 = FUN_003d90c8(param_1,param_2,0x2c);
          lVar20 = FUN_003d90c8(param_1,param_2,0x2d);
          lVar21 = FUN_003d90c8(param_1,param_2,0x2e);
          lVar22 = FUN_003d90c8(param_1,param_2,0x2f);
          if ((((((lVar22 == 0) || (lVar20 == 0)) || (lVar16 == 0)) ||
               ((lVar17 == 0 || (lVar18 == 0)))) || (lVar21 == 0)) &&
             (((lVar22 != 0 || (lVar20 != 0)) ||
              ((lVar16 != 0 || (((lVar17 != 0 || (lVar18 != 0)) || (lVar21 != 0)))))))) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "aux_inputs_weights_all_or_none";
            uVar24 = 0x209;
            goto LAB_0028c0ec;
          }
          if (lVar16 != 0) {
            if (*(int *)(*(long *)(lVar14 + 0x10) + 4) != *(int *)(*(long *)(local_68 + 4) + 4)) {
              fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
                      "aux_input->dims->data[0] didn\'t equal input->dims->data[0]");
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (*(int *)(*(long *)(lVar14 + 0x10) + 8) != *(int *)(*(long *)(local_68 + 4) + 8)) {
              fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
                      "aux_input->dims->data[1] didn\'t equal input->dims->data[1]");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          iVar12 = FUN_003d9270(param_1,param_2,0,&local_90);
          if (iVar12 != 0) {
            return iVar12;
          }
          lVar17 = FUN_003d91b4(param_1,param_2,0x23);
          if (lVar17 == 0) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_activation_state != nullptr";
            uVar24 = 0x219;
            goto LAB_0028c0ec;
          }
          lVar20 = FUN_003d91b4(param_1,param_2,0x24);
          if (lVar20 == 0) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "fw_cell_state != nullptr";
            uVar24 = 0x21c;
            goto LAB_0028c0ec;
          }
          puVar30 = *(uint **)(lVar17 + 0x10);
          uVar6 = *puVar30;
          uVar32 = (ulong)uVar6;
          if ((int)uVar6 < 1) {
            if (iVar4 * iVar8 != 1) {
              pcVar31 = *(code **)(param_1 + 0x28);
              lVar38 = 1;
              goto LAB_0028c320;
            }
          }
          else {
            if (uVar6 == 1) {
              uVar33 = 0;
              lVar35 = 1;
LAB_0028c14c:
              lVar21 = uVar32 - uVar33;
              puVar34 = puVar30 + uVar33;
              do {
                puVar34 = puVar34 + 1;
                lVar21 = lVar21 + -1;
                lVar35 = lVar35 * (int)*puVar34;
              } while (lVar21 != 0);
            }
            else {
              uVar33 = uVar32 & 0xfffffffe;
              lVar21 = 1;
              lVar35 = 1;
              uVar37 = uVar33;
              puVar34 = puVar30;
              do {
                uVar37 = uVar37 - 2;
                lVar21 = lVar21 * (int)puVar34[1];
                lVar35 = lVar35 * (int)puVar34[2];
                puVar34 = puVar34 + 2;
              } while (uVar37 != 0);
              lVar35 = lVar35 * lVar21;
              if (uVar33 != uVar32) goto LAB_0028c14c;
            }
            if (lVar35 != iVar4 * iVar8) {
              pcVar31 = *(code **)(param_1 + 0x28);
              if (uVar6 < 2) {
                uVar33 = 0;
                lVar38 = 1;
              }
              else {
                uVar33 = uVar32 & 0xfffffffe;
                lVar14 = 1;
                lVar38 = 1;
                uVar37 = uVar33;
                puVar34 = puVar30;
                do {
                  uVar37 = uVar37 - 2;
                  lVar14 = lVar14 * (int)puVar34[1];
                  lVar38 = lVar38 * (int)puVar34[2];
                  puVar34 = puVar34 + 2;
                } while (uVar37 != 0);
                lVar38 = lVar38 * lVar14;
                if (uVar33 == uVar32) goto LAB_0028c320;
              }
              puVar30 = puVar30 + uVar33;
              lVar14 = uVar32 - uVar33;
              do {
                puVar30 = puVar30 + 1;
                lVar14 = lVar14 + -1;
                lVar38 = lVar38 * (int)*puVar30;
              } while (lVar14 != 0);
LAB_0028c320:
              pcVar25 = "NumElements(fw_activation_state)";
              pcVar26 = "n_batch * n_fw_output";
              uVar24 = 0x222;
              goto LAB_0028c3d8;
            }
          }
          puVar30 = *(uint **)(lVar20 + 0x10);
          uVar6 = *puVar30;
          uVar32 = (ulong)uVar6;
          if ((int)uVar6 < 1) {
            if (iVar2 * iVar8 != 1) {
              pcVar31 = *(code **)(param_1 + 0x28);
              lVar38 = 1;
              goto LAB_0028c3b4;
            }
          }
          else {
            if (uVar6 == 1) {
              uVar33 = 0;
              lVar35 = 1;
LAB_0028c208:
              lVar21 = uVar32 - uVar33;
              puVar34 = puVar30 + uVar33;
              do {
                puVar34 = puVar34 + 1;
                lVar21 = lVar21 + -1;
                lVar35 = lVar35 * (int)*puVar34;
              } while (lVar21 != 0);
            }
            else {
              uVar33 = uVar32 & 0xfffffffe;
              lVar21 = 1;
              lVar35 = 1;
              uVar37 = uVar33;
              puVar34 = puVar30;
              do {
                uVar37 = uVar37 - 2;
                lVar21 = lVar21 * (int)puVar34[1];
                lVar35 = lVar35 * (int)puVar34[2];
                puVar34 = puVar34 + 2;
              } while (uVar37 != 0);
              lVar35 = lVar35 * lVar21;
              if (uVar33 != uVar32) goto LAB_0028c208;
            }
            if (lVar35 != iVar2 * iVar8) {
              pcVar31 = *(code **)(param_1 + 0x28);
              if (uVar6 < 2) {
                uVar33 = 0;
                lVar38 = 1;
              }
              else {
                uVar33 = uVar32 & 0xfffffffe;
                lVar14 = 1;
                lVar38 = 1;
                uVar37 = uVar33;
                puVar34 = puVar30;
                do {
                  uVar37 = uVar37 - 2;
                  lVar14 = lVar14 * (int)puVar34[1];
                  lVar38 = lVar38 * (int)puVar34[2];
                  puVar34 = puVar34 + 2;
                } while (uVar37 != 0);
                lVar38 = lVar38 * lVar14;
                if (uVar33 == uVar32) goto LAB_0028c3b4;
              }
              puVar30 = puVar30 + uVar33;
              lVar14 = uVar32 - uVar33;
              do {
                puVar30 = puVar30 + 1;
                lVar14 = lVar14 + -1;
                lVar38 = lVar38 * (int)*puVar30;
              } while (lVar14 != 0);
LAB_0028c3b4:
              pcVar25 = "NumElements(fw_cell_state)";
              pcVar26 = "n_batch * n_fw_cell";
              uVar24 = 0x223;
              goto LAB_0028c3d8;
            }
          }
          lVar21 = FUN_00443298(3);
          iVar1 = iVar7;
          iVar10 = iVar8;
          if (cVar9 != '\0') {
            iVar1 = iVar8;
            iVar10 = iVar7;
          }
          *(int *)(lVar21 + 4) = iVar10;
          *(int *)(lVar21 + 8) = iVar1;
          iVar12 = 0;
          if (*(char *)(lVar38 + 0xc) != '\0') {
            iVar12 = iVar5;
          }
          *(int *)(lVar21 + 0xc) = iVar12 + iVar4;
          iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_90,lVar21);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((*local_70 == 3) || (*local_70 == 9)) {
            iVar12 = *local_68;
            free((void *)param_2[3]);
            uVar28 = 0x12;
            if (lVar16 != 0) {
              uVar28 = 0x13;
            }
            bVar11 = iVar12 == 1;
            if (!bVar11) {
              uVar28 = 2;
            }
          }
          else {
            free((void *)param_2[3]);
            bVar11 = false;
            uVar28 = 2;
          }
          lVar21 = FUN_00443298(uVar28);
          param_2[3] = lVar21;
          *(int *)(lVar21 + 4) = *piVar39;
          iVar12 = FUN_003d935c(param_1,param_2,0,&local_98);
          if (iVar12 != 0) {
            return iVar12;
          }
          *local_98 = *local_68;
          local_98[8] = 2;
          lVar21 = FUN_003d90c8(param_1,param_2,1);
          if ((lVar21 != 0) && (lVar16 != 0)) {
            iVar12 = *(int *)(*(long *)(lVar15 + 0x10) + 4);
            iVar13 = *(int *)(*(long *)(lVar21 + 0x10) + 4);
            if (iVar12 != iVar13) {
              pcVar31 = *(code **)(param_1 + 0x28);
              pcVar25 = "fw_aux_input_to_input_weights->dims->data[0]";
              pcVar26 = "fw_input_to_input_weights->dims->data[0]";
              uVar24 = 0x246;
              goto LAB_0028bdd4;
            }
          }
          lVar15 = FUN_00443298(2);
          iVar12 = iVar2 * 3;
          if (lVar21 != 0) {
            iVar12 = iVar2 << 2;
          }
          *(int *)(lVar15 + 4) = iVar8;
          *(int *)(lVar15 + 8) = iVar12;
          iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_98,lVar15);
          if (iVar12 != 0) {
            return iVar12;
          }
          iVar12 = FUN_0028a660(param_1,param_2,iVar27,iVar5,iVar3,1,2,3,4,5,6,7);
          if (iVar12 != 0) {
            return iVar12;
          }
          iVar12 = FUN_0028a660(param_1,param_2,iVar27,iVar5,iVar3,0x12,0x13,0x14,0x15,0x16,0x17,
                                0x18);
          if (iVar12 != 0) {
            return iVar12;
          }
          lVar15 = FUN_003d91b4(param_1,param_2,0x25);
          if (lVar15 == 0) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_activation_state != nullptr";
            uVar24 = 0x25d;
LAB_0028c0ec:
            (*pcVar31)(param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar24,
                       pcVar25);
            return 1;
          }
          lVar35 = FUN_003d91b4(param_1,param_2,0x26);
          if (lVar35 == 0) {
            pcVar31 = *(code **)(param_1 + 0x28);
            pcVar25 = "bw_cell_state != nullptr";
            uVar24 = 0x260;
            goto LAB_0028c0ec;
          }
          if (*(char *)(lVar38 + 0xc) == '\0') {
            iVar12 = FUN_003d9270(param_1,param_2,1,&local_a0);
            if (iVar12 != 0) {
              return iVar12;
            }
            lVar38 = FUN_00443298(3);
            *(int *)(lVar38 + 4) = iVar10;
            *(int *)(lVar38 + 8) = iVar1;
            *(int *)(lVar38 + 0xc) = iVar5;
            iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_a0,lVar38);
            if (iVar12 != 0) {
              return iVar12;
            }
          }
          puVar30 = *(uint **)(lVar15 + 0x10);
          uVar6 = *puVar30;
          uVar32 = (ulong)uVar6;
          if ((int)uVar6 < 1) {
            if (iVar5 * iVar8 == 1) goto LAB_0028c790;
            pcVar31 = *(code **)(param_1 + 0x28);
            lVar38 = 1;
          }
          else {
            if (uVar6 == 1) {
              uVar33 = 0;
              lVar36 = 1;
LAB_0028c764:
              lVar38 = uVar32 - uVar33;
              puVar34 = puVar30 + uVar33;
              do {
                puVar34 = puVar34 + 1;
                lVar38 = lVar38 + -1;
                lVar36 = lVar36 * (int)*puVar34;
              } while (lVar38 != 0);
            }
            else {
              uVar33 = uVar32 & 0xfffffffe;
              lVar38 = 1;
              lVar36 = 1;
              uVar37 = uVar33;
              puVar34 = puVar30;
              do {
                uVar37 = uVar37 - 2;
                lVar38 = lVar38 * (int)puVar34[1];
                lVar36 = lVar36 * (int)puVar34[2];
                puVar34 = puVar34 + 2;
              } while (uVar37 != 0);
              lVar36 = lVar36 * lVar38;
              if (uVar33 != uVar32) goto LAB_0028c764;
            }
            if (lVar36 == iVar5 * iVar8) {
LAB_0028c790:
              puVar30 = *(uint **)(lVar35 + 0x10);
              uVar6 = *puVar30;
              uVar32 = (ulong)uVar6;
              if ((int)uVar6 < 1) {
                if (iVar3 * iVar8 != 1) {
                  pcVar31 = *(code **)(param_1 + 0x28);
                  lVar38 = 1;
                  goto LAB_0028d1b8;
                }
              }
              else {
                if (uVar6 == 1) {
                  uVar33 = 0;
                  lVar36 = 1;
LAB_0028c820:
                  lVar38 = uVar32 - uVar33;
                  puVar34 = puVar30 + uVar33;
                  do {
                    puVar34 = puVar34 + 1;
                    lVar38 = lVar38 + -1;
                    lVar36 = lVar36 * (int)*puVar34;
                  } while (lVar38 != 0);
                }
                else {
                  uVar33 = uVar32 & 0xfffffffe;
                  lVar38 = 1;
                  lVar36 = 1;
                  uVar37 = uVar33;
                  puVar34 = puVar30;
                  do {
                    uVar37 = uVar37 - 2;
                    lVar38 = lVar38 * (int)puVar34[1];
                    lVar36 = lVar36 * (int)puVar34[2];
                    puVar34 = puVar34 + 2;
                  } while (uVar37 != 0);
                  lVar36 = lVar36 * lVar38;
                  if (uVar33 != uVar32) goto LAB_0028c820;
                }
                if (lVar36 != iVar3 * iVar8) {
                  pcVar31 = *(code **)(param_1 + 0x28);
                  if (uVar6 < 2) {
                    uVar33 = 0;
                    lVar38 = 1;
                  }
                  else {
                    uVar33 = uVar32 & 0xfffffffe;
                    lVar14 = 1;
                    lVar38 = 1;
                    uVar37 = uVar33;
                    puVar34 = puVar30;
                    do {
                      uVar37 = uVar37 - 2;
                      lVar14 = lVar14 * (int)puVar34[1];
                      lVar38 = lVar38 * (int)puVar34[2];
                      puVar34 = puVar34 + 2;
                    } while (uVar37 != 0);
                    lVar38 = lVar38 * lVar14;
                    if (uVar33 == uVar32) goto LAB_0028d1b8;
                  }
                  puVar30 = puVar30 + uVar33;
                  lVar14 = uVar32 - uVar33;
                  do {
                    puVar30 = puVar30 + 1;
                    lVar14 = lVar14 + -1;
                    lVar38 = lVar38 * (int)*puVar30;
                  } while (lVar14 != 0);
LAB_0028d1b8:
                  pcVar25 = "NumElements(bw_cell_state)";
                  pcVar26 = "n_batch * n_bw_cell";
                  uVar24 = 0x274;
                  goto LAB_0028c3d8;
                }
              }
              *(int *)(param_2[3] + 8) = *piVar39 + 1;
              iVar12 = FUN_003d935c(param_1,param_2,1,&local_a0);
              if (iVar12 != 0) {
                return iVar12;
              }
              *local_a0 = *local_68;
              local_a0[8] = 2;
              lVar38 = FUN_003d90c8(param_1,param_2,0x12);
              if (lVar38 != 0 && lVar16 != 0) {
                iVar13 = *(int *)(*(long *)(lVar38 + 0x10) + 4);
                iVar12 = *(int *)(*(long *)(lVar19 + 0x10) + 4);
                if (iVar12 != iVar13) {
                  pcVar31 = *(code **)(param_1 + 0x28);
                  pcVar25 = "bw_aux_input_to_input_weights->dims->data[0]";
                  pcVar26 = "bw_input_to_input_weights->dims->data[0]";
                  uVar24 = 0x284;
                  goto LAB_0028bdd4;
                }
              }
              lVar19 = FUN_00443298(2);
              iVar12 = iVar3 * 3;
              if (lVar38 != 0) {
                iVar12 = iVar3 << 2;
              }
              *(int *)(lVar19 + 4) = iVar8;
              *(int *)(lVar19 + 8) = iVar12;
              iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_a0,lVar19);
              if (iVar12 != 0) {
                return iVar12;
              }
              if (!bVar11) {
                return 0;
              }
              *(undefined2 *)(piVar39 + 1) = 0x101;
              *(int *)(param_2[3] + 0xc) = *piVar39 + 2;
              iVar12 = FUN_003d935c(param_1,param_2,2,&local_a8);
              if (iVar12 != 0) {
                return iVar12;
              }
              *local_a8 = *local_70;
              local_a8[8] = 2;
              iVar12 = FUN_004431d4(*(undefined8 *)(local_a8 + 4),*(undefined8 *)(local_68 + 4));
              if (iVar12 == 0) {
                uVar24 = FUN_004432c0(*(undefined8 *)(local_68 + 4));
                iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_a8,uVar24);
                if (iVar12 != 0) {
                  return iVar12;
                }
              }
              *(int *)(param_2[3] + 0x10) = *piVar39 + 3;
              iVar12 = FUN_003d935c(param_1,param_2,3,&local_b0);
              if (iVar12 != 0) {
                return iVar12;
              }
              *local_b0 = *local_70;
              local_b0[8] = 2;
              iVar12 = FUN_004431d4(*(undefined8 *)(local_b0 + 4),*(undefined8 *)(lVar17 + 0x10));
              if (iVar12 == 0) {
                uVar24 = FUN_004432c0(*(undefined8 *)(lVar17 + 0x10));
                iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_b0,uVar24);
                if (iVar12 != 0) {
                  return iVar12;
                }
              }
              *(int *)(param_2[3] + 0x14) = *piVar39 + 4;
              iVar12 = FUN_003d935c(param_1,param_2,4,&local_b8);
              if (iVar12 == 0) {
                *local_b8 = *local_70;
                local_b8[8] = 2;
                iVar12 = FUN_004431d4(*(undefined8 *)(local_b8 + 4),*(undefined8 *)(lVar15 + 0x10));
                if (iVar12 == 0) {
                  uVar24 = FUN_004432c0(*(undefined8 *)(lVar15 + 0x10));
                  iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_b8,uVar24);
                  if (iVar12 != 0) goto LAB_0028d320;
                }
                *(int *)(param_2[3] + 0x18) = *piVar39 + 5;
                iVar12 = FUN_003d935c(param_1,param_2,5,&local_c0);
                if (iVar12 == 0) {
                  *local_c0 = *local_70;
                  local_c0[8] = 2;
                  iVar12 = FUN_004431d4(*(undefined8 *)(local_c0 + 4),*(undefined8 *)(lVar20 + 0x10)
                                       );
                  if (iVar12 == 0) {
                    uVar24 = FUN_004432c0(*(undefined8 *)(lVar20 + 0x10));
                    iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_c0,uVar24);
                    if (iVar12 != 0) goto LAB_0028d320;
                  }
                  *(int *)(param_2[3] + 0x1c) = *piVar39 + 6;
                  iVar12 = FUN_003d935c(param_1,param_2,6,&local_c8);
                  if (iVar12 == 0) {
                    *local_c8 = *local_70;
                    local_c8[8] = 2;
                    iVar12 = FUN_004431d4(*(undefined8 *)(local_c8 + 4),
                                          *(undefined8 *)(lVar35 + 0x10));
                    if (iVar12 == 0) {
                      uVar24 = FUN_004432c0(*(undefined8 *)(lVar35 + 0x10));
                      iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_c8,uVar24);
                      if (iVar12 != 0) goto LAB_0028d320;
                    }
                    *(int *)(param_2[3] + 0x20) = *piVar39 + 7;
                    iVar12 = FUN_003d935c(param_1,param_2,7,&local_d0);
                    if (iVar12 == 0) {
                      *local_d0 = 1;
                      local_d0[8] = 2;
                      local_d4 = iVar8;
                      iVar12 = FUN_0044323c(*(undefined8 *)(local_d0 + 4),1,&local_d4);
                      if (iVar12 == 0) {
                        lVar15 = FUN_00443298(1);
                        *(int *)(lVar15 + 4) = iVar8;
                        iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_d0,lVar15);
                        if (iVar12 != 0) goto LAB_0028d384;
                      }
                      *(int *)(param_2[3] + 0x24) = *piVar39 + 8;
                      iVar12 = FUN_003d935c(param_1,param_2,8,&local_e0);
                      if (iVar12 == 0) {
                        *local_e0 = 1;
                        local_e0[8] = 2;
                        iVar12 = FUN_0044323c(*(undefined8 *)(local_e0 + 4),1,&local_d4);
                        if (iVar12 == 0) {
                          lVar15 = FUN_00443298(1);
                          *(int *)(lVar15 + 4) = iVar8;
                          iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_e0,lVar15);
                          if (iVar12 != 0) goto LAB_0028d384;
                        }
                        *(int *)(param_2[3] + 0x28) = *piVar39 + 9;
                        iVar12 = FUN_003d935c(param_1,param_2,9,&local_e8);
                        if (iVar12 == 0) {
                          *local_e8 = 1;
                          local_e8[8] = 2;
                          iVar12 = FUN_0044323c(*(undefined8 *)(local_e8 + 4),1,&local_d4);
                          if (iVar12 == 0) {
                            lVar15 = FUN_00443298(1);
                            *(int *)(lVar15 + 4) = iVar8;
                            iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_e8,lVar15);
                            if (iVar12 != 0) goto LAB_0028d384;
                          }
                          *(int *)(param_2[3] + 0x2c) = *piVar39 + 10;
                          iVar12 = FUN_003d935c(param_1,param_2,10,&local_f0);
                          if (iVar12 == 0) {
                            *local_f0 = 1;
                            local_f0[8] = 2;
                            iVar12 = FUN_0044323c(*(undefined8 *)(local_f0 + 4),1,&local_d4);
                            if (iVar12 == 0) {
                              lVar15 = FUN_00443298(1);
                              *(int *)(lVar15 + 4) = iVar8;
                              iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_f0,lVar15);
                              if (iVar12 != 0) goto LAB_0028d384;
                            }
                            *(int *)(param_2[3] + 0x30) = *piVar39 + 0xb;
                            iVar12 = FUN_003d935c(param_1,param_2,0xb,&local_f8);
                            if (iVar12 == 0) {
                              *local_f8 = 1;
                              local_f8[8] = 2;
                              local_fc = iVar2;
                              iVar12 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),1,&local_fc);
                              if (iVar12 == 0) {
                                lVar15 = FUN_00443298(1);
                                *(int *)(lVar15 + 4) = iVar2;
                                iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar15);
                                if (iVar12 != 0) goto LAB_0028d384;
                              }
                              *(int *)(param_2[3] + 0x34) = *piVar39 + 0xc;
                              iVar12 = FUN_003d935c(param_1,param_2,0xc,&local_108);
                              if (iVar12 != 0) goto LAB_0028d320;
                              iVar12 = iVar3;
                              if (iVar3 <= iVar2) {
                                iVar12 = iVar2;
                              }
                              *local_108 = 2;
                              local_108[8] = 2;
                              if (lVar16 != 0) {
                                iVar13 = *(int *)(*(long *)(lVar18 + 0x10) + 4);
                                iVar27 = *(int *)(*(long *)(lVar22 + 0x10) + 4);
                                if (iVar13 <= iVar12) {
                                  iVar13 = iVar12;
                                }
                                iVar12 = iVar27;
                                if (iVar27 <= iVar13) {
                                  iVar12 = iVar13;
                                }
                              }
                              local_110 = iVar12;
                              local_10c = iVar8;
                              iVar13 = FUN_0044323c(*(undefined8 *)(local_108 + 4),2,&local_110);
                              if (iVar13 == 0) {
                                lVar15 = FUN_00443298(2);
                                *(int *)(lVar15 + 4) = iVar12;
                                *(int *)(lVar15 + 8) = iVar8;
                                iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_108,lVar15);
                                if (iVar12 != 0) goto LAB_0028d320;
                              }
                              *(int *)(param_2[3] + 0x38) = *piVar39 + 0xd;
                              iVar12 = FUN_003d935c(param_1,param_2,0xd,&local_118);
                              if (iVar12 == 0) {
                                *local_118 = 1;
                                local_118[8] = 2;
                                iVar12 = FUN_0044323c(*(undefined8 *)(local_118 + 4),1,&local_d4);
                                if (iVar12 == 0) {
                                  lVar15 = FUN_00443298(1);
                                  *(int *)(lVar15 + 4) = iVar8;
                                  iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_118,lVar15);
                                  if (iVar12 != 0) goto LAB_0028d384;
                                }
                                *(int *)(param_2[3] + 0x3c) = *piVar39 + 0xe;
                                iVar12 = FUN_003d935c(param_1,param_2,0xe,&local_120);
                                if (iVar12 == 0) {
                                  *local_120 = 1;
                                  local_120[8] = 2;
                                  iVar12 = FUN_0044323c(*(undefined8 *)(local_120 + 4),1,&local_d4);
                                  if (iVar12 == 0) {
                                    lVar15 = FUN_00443298(1);
                                    *(int *)(lVar15 + 4) = iVar8;
                                    iVar12 = (**(code **)(param_1 + 0x20))(param_1,local_120,lVar15)
                                    ;
                                    if (iVar12 != 0) goto LAB_0028d384;
                                  }
                                  *(int *)(param_2[3] + 0x40) = *piVar39 + 0xf;
                                  iVar12 = FUN_003d935c(param_1,param_2,0xf,&local_128);
                                  if (iVar12 == 0) {
                                    *local_128 = 1;
                                    local_128[8] = 2;
                                    iVar12 = FUN_0044323c(*(undefined8 *)(local_128 + 4),1,&local_d4
                                                         );
                                    if (iVar12 == 0) {
                                      lVar15 = FUN_00443298(1);
                                      *(int *)(lVar15 + 4) = iVar8;
                                      iVar12 = (**(code **)(param_1 + 0x20))
                                                         (param_1,local_128,lVar15);
                                      if (iVar12 != 0) goto LAB_0028d384;
                                    }
                                    iVar12 = 6;
                                    if (lVar21 != 0) {
                                      iVar12 = 8;
                                    }
                                    iVar13 = 9;
                                    if (lVar21 != 0) {
                                      iVar13 = 0xc;
                                    }
                                    if (lVar16 == 0) {
                                      iVar13 = iVar12;
                                    }
                                    lVar15 = FUN_003d90c8(param_1,param_2,0x10);
                                    if (lVar15 != 0) {
                                      iVar13 = (int)((float)(int)((float)iVar4 / (float)iVar2) +
                                                    (float)iVar13);
                                    }
                                    *(int *)(param_2[3] + 0x44) = *piVar39 + 0x10;
                                    iVar12 = FUN_003d935c(param_1,param_2,0x10,&local_130);
                                    if (iVar12 == 0) {
                                      *local_130 = 2;
                                      local_130[8] = 3;
                                      local_138 = iVar13;
                                      local_134 = iVar2;
                                      iVar12 = FUN_0044323c(*(undefined8 *)(local_130 + 4),2,
                                                            &local_138);
                                      if (iVar12 == 0) {
                                        lVar15 = FUN_00443298(2);
                                        *(int *)(lVar15 + 4) = local_138;
                                        *(int *)(lVar15 + 8) = local_134;
                                        iVar12 = (**(code **)(param_1 + 0x20))
                                                           (param_1,local_130,lVar15);
                                        if (iVar12 != 0) goto LAB_0028d320;
                                      }
                                      iVar12 = 6;
                                      if (lVar38 != 0) {
                                        iVar12 = 8;
                                      }
                                      iVar13 = 9;
                                      if (lVar38 != 0) {
                                        iVar13 = 0xc;
                                      }
                                      if (lVar16 == 0) {
                                        iVar13 = iVar12;
                                      }
                                      lVar38 = FUN_003d90c8(param_1,param_2,0x21);
                                      if (lVar38 != 0) {
                                        iVar13 = (int)((float)(int)((float)iVar5 / (float)iVar3) +
                                                      (float)iVar13);
                                      }
                                      *(int *)(param_2[3] + 0x48) = *piVar39 + 0x11;
                                      iVar12 = FUN_003d935c(param_1,param_2,0x11,&local_140);
                                      if (iVar12 == 0) {
                                        *local_140 = 2;
                                        local_140[8] = 3;
                                        local_148 = iVar13;
                                        local_144 = iVar3;
                                        iVar12 = FUN_0044323c(*(undefined8 *)(local_140 + 4),2,
                                                              &local_148);
                                        if (iVar12 == 0) {
                                          lVar38 = FUN_00443298(2);
                                          *(int *)(lVar38 + 4) = local_148;
                                          *(int *)(lVar38 + 8) = local_144;
                                          iVar12 = (**(code **)(param_1 + 0x20))
                                                             (param_1,local_140,lVar38);
                                          bVar11 = iVar12 != 0;
                                          if ((iVar12 != 0) || (lVar16 == 0)) goto LAB_0028d324;
LAB_0028d3d0:
                                          *(int *)(param_2[3] + 0x4c) = *piVar39 + 0x12;
                                          iVar12 = FUN_003d935c(param_1,param_2,0x12,&local_150);
                                          if (iVar12 != 0) goto LAB_0028d320;
                                          *local_150 = *local_70;
                                          local_150[8] = 2;
                                          iVar12 = FUN_004431d4(*(undefined8 *)(local_150 + 4),
                                                                *(undefined8 *)(lVar14 + 0x10));
                                          if (iVar12 == 0) {
                                            uVar24 = FUN_004432c0(*(undefined8 *)(lVar14 + 0x10));
                                            iVar12 = (**(code **)(param_1 + 0x20))
                                                               (param_1,local_150,uVar24);
                                            if (iVar12 != 0) goto LAB_0028d320;
                                          }
                                        }
                                        else if (lVar16 != 0) goto LAB_0028d3d0;
                                        bVar11 = false;
                                        iVar12 = 0;
                                        goto LAB_0028d324;
                                      }
                                    }
                                    goto LAB_0028d320;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LAB_0028d384:
                    bVar11 = true;
                    goto LAB_0028d324;
                  }
                }
              }
LAB_0028d320:
              bVar11 = true;
LAB_0028d324:
              if (!bVar11) {
                return 0;
              }
              return iVar12;
            }
            pcVar31 = *(code **)(param_1 + 0x28);
            if (uVar6 < 2) {
              uVar33 = 0;
              lVar38 = 1;
            }
            else {
              uVar33 = uVar32 & 0xfffffffe;
              lVar14 = 1;
              lVar38 = 1;
              uVar37 = uVar33;
              puVar34 = puVar30;
              do {
                uVar37 = uVar37 - 2;
                lVar14 = lVar14 * (int)puVar34[1];
                lVar38 = lVar38 * (int)puVar34[2];
                puVar34 = puVar34 + 2;
              } while (uVar37 != 0);
              lVar38 = lVar38 * lVar14;
              if (uVar33 == uVar32) goto LAB_0028d124;
            }
            puVar30 = puVar30 + uVar33;
            lVar14 = uVar32 - uVar33;
            do {
              puVar30 = puVar30 + 1;
              lVar14 = lVar14 + -1;
              lVar38 = lVar38 * (int)*puVar30;
            } while (lVar14 != 0);
          }
LAB_0028d124:
          pcVar25 = "NumElements(bw_activation_state)";
          pcVar26 = "n_batch * n_bw_output";
          uVar24 = 0x273;
LAB_0028c3d8:
          (*pcVar31)(param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar24,
                     pcVar25,pcVar26,lVar38);
          return 1;
        }
        pcVar31 = *(code **)(param_1 + 0x28);
        pcVar25 = "fw_input_to_output_weights->dims->size";
        uVar24 = 0x1be;
LAB_0028beac:
        pcVar26 = "2";
        iVar13 = 2;
      }
      else {
        pcVar31 = *(code **)(param_1 + 0x28);
        pcVar25 = "input->dims->size";
        pcVar26 = "3";
        uVar24 = 0x1b3;
        iVar13 = 3;
      }
    }
    else {
      pcVar31 = *(code **)(param_1 + 0x28);
      pcVar25 = "node->outputs->size";
      pcVar26 = "params->merge_outputs ? 1 : 2";
      uVar24 = 0x1ac;
    }
  }
  else {
    pcVar31 = *(code **)(param_1 + 0x28);
    pcVar25 = "node->inputs->size";
    pcVar26 = "48";
    uVar24 = 0x1aa;
    iVar13 = 0x30;
  }
LAB_0028bdd4:
  iVar27 = iVar13;
LAB_0028bdd8:
  (*pcVar31)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar24,pcVar25,
             pcVar26,iVar12,iVar27);
  return 1;
}

