// rea decompile_all
// name: FUN_002ea0c8
// address: 0x2ea0c8
// body: available
// range: 0x2ea0c8-0x2ea45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ea0c8(long param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
  byte *pbVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int *local_90;
  int *local_88;
  
  iVar4 = FUN_003d9114(param_1,param_2,0,&local_88);
  if (iVar4 == 0) {
    lVar9 = *(long *)(local_88 + 4);
    iVar8 = *(int *)(lVar9 + 4);
    if (iVar8 == 1) {
      if (*(int *)(lVar9 + 0xc) < 4) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s was not true.",
                   "third_party/tensorflow/lite/kernels/detection_postprocess.cc",0x118,
                   "input_box_encodings->dims->data[2] >= kNumCoordBox");
LAB_002ea3d8:
        iVar4 = 1;
      }
      else {
        uVar3 = *(uint *)(lVar9 + 8);
        iVar4 = FUN_003d9114(param_1,param_2,2,&local_90);
        if (iVar4 == 0) {
          if (0 < (int)uVar3) {
            fVar18 = *(float *)(param_3 + 0x1c);
            fVar13 = *(float *)(param_3 + 0x20);
            fVar22 = *(float *)(param_3 + 0x24);
            fVar20 = *(float *)(param_3 + 0x28);
            iVar4 = 0;
            lVar9 = 0;
            uVar12 = 0;
            do {
              if (*local_88 == 1) {
                iVar8 = *local_90;
                if (iVar8 != 1) {
                  pcVar10 = *(code **)(param_1 + 0x28);
                  pcVar6 = "input_anchors->type";
                  pcVar7 = "kTfLiteFloat32";
                  uVar5 = 0x137;
                  goto LAB_002ea39c;
                }
                pfVar2 = (float *)(*(long *)(local_90 + 2) + lVar9);
                fVar14 = *pfVar2;
                fVar25 = pfVar2[1];
                fVar21 = pfVar2[2];
                fVar23 = pfVar2[3];
                pfVar2 = (float *)(*(long *)(local_88 + 2) +
                                  (long)(*(int *)(*(long *)(local_88 + 4) + 0xc) * iVar4) * 4);
                fVar24 = pfVar2[2];
                fVar19 = pfVar2[3];
                fVar28 = *pfVar2;
                fVar29 = pfVar2[1];
              }
              else {
                if (*local_88 != 3) goto LAB_002ea3d8;
                fVar19 = (float)local_88[6];
                fVar23 = (float)local_90[6];
                pbVar11 = (byte *)(*(long *)(local_88 + 2) +
                                  (long)*(int *)(*(long *)(local_88 + 4) + 0xc) * (long)iVar4);
                fVar14 = (float)(int)(float)local_88[7];
                pbVar1 = (byte *)(*(long *)(local_90 + 2) + (uVar12 & 0xfffffffc));
                fVar24 = (float)NEON_ucvtf((uint)*pbVar11);
                fVar25 = (float)NEON_ucvtf((uint)pbVar11[1]);
                fVar26 = (float)NEON_ucvtf((uint)pbVar11[2]);
                fVar27 = (float)NEON_ucvtf((uint)pbVar11[3]);
                fVar15 = (float)(int)(float)local_90[7];
                fVar21 = (float)NEON_ucvtf((uint)*pbVar1);
                fVar30 = (float)NEON_ucvtf((uint)pbVar1[1]);
                fVar31 = (float)NEON_ucvtf((uint)pbVar1[2]);
                fVar32 = (float)NEON_ucvtf((uint)pbVar1[3]);
                fVar28 = fVar19 * (fVar24 - fVar14);
                fVar29 = fVar19 * (fVar25 - fVar14);
                fVar24 = fVar19 * (fVar26 - fVar14);
                fVar19 = fVar19 * (fVar27 - fVar14);
                fVar14 = fVar23 * (fVar21 - fVar15);
                fVar25 = fVar23 * (fVar30 - fVar15);
                fVar21 = fVar23 * (fVar31 - fVar15);
                fVar23 = fVar23 * (fVar32 - fVar15);
              }
              dVar16 = exp((double)fVar24 / (double)fVar22);
              dVar17 = exp((double)fVar19 / (double)fVar20);
              iVar8 = *(int *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_3 + 0x2c) * 0x70);
              if (iVar8 != 1) {
                pcVar10 = *(code **)(param_1 + 0x28);
                pcVar6 = "decoded_boxes->type";
                pcVar7 = "kTfLiteFloat32";
                uVar5 = 0x158;
                goto LAB_002ea39c;
              }
              fVar15 = (float)(dVar16 * 0.5 * (double)fVar21);
              fVar24 = (float)(dVar17 * 0.5 * (double)fVar23);
              fVar19 = (float)(((double)fVar28 / (double)fVar18) * (double)fVar21 + (double)fVar14);
              fVar23 = (float)(((double)fVar29 / (double)fVar13) * (double)fVar23 + (double)fVar25);
              pfVar2 = (float *)(*(long *)(*(long *)(param_1 + 0x10) +
                                           (long)*(int *)(param_3 + 0x2c) * 0x70 + 8) + lVar9);
              lVar9 = lVar9 + 0x10;
              uVar12 = uVar12 + 4;
              iVar4 = iVar4 + 1;
              *pfVar2 = fVar19 - fVar15;
              pfVar2[1] = fVar23 - fVar24;
              pfVar2[2] = fVar15 + fVar19;
              pfVar2[3] = fVar24 + fVar23;
            } while ((ulong)uVar3 * 0x10 != lVar9);
          }
          iVar4 = 0;
        }
      }
    }
    else {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "input_box_encodings->dims->data[0]";
      pcVar7 = "kBatchSize";
      uVar5 = 0x116;
LAB_002ea39c:
      iVar4 = 1;
      (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/detection_postprocess.cc",uVar5,pcVar6,pcVar7,
                 iVar8,1);
    }
  }
  return iVar4;
}

