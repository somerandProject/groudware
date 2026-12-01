// rea decompile_all
// name: FUN_00327bc4
// address: 0x327bc4
// body: available
// range: 0x327bc4-0x3281fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00327bc4(float param_1,float param_2,float param_3,long param_4,uint param_5,long param_6,
                 int param_7,long param_8,long param_9,int *param_10)

{
  long *plVar1;
  long *plVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  int iVar17;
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
  undefined8 local_100;
  int local_f8;
  void *local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  long local_c8;
  undefined8 local_b0;
  undefined4 local_a8;
  
  uStack_d8 = 0;
  local_e0 = (undefined8 *)0x0;
  local_c8 = 0;
  local_d0 = 0;
  puStack_e8 = (undefined8 *)0x0;
  local_f0 = (void *)0x0;
  if (0 < (int)param_5) {
    uVar13 = 0;
    do {
      fVar18 = *(float *)(param_6 + uVar13 * 4);
      if (param_2 < fVar18) {
        local_b0 = CONCAT44(fVar18,(int)uVar13);
        local_a8 = 0;
        FUN_00328214(&local_f0,&local_b0);
      }
      uVar13 = uVar13 + 1;
    } while (param_5 != uVar13);
  }
  if ((int)local_c8 <= param_7) {
    param_7 = (int)local_c8;
  }
  *param_10 = 0;
  if (param_7 != 0) {
    fVar18 = -0.5 / param_3;
    if (param_3 <= 0.0) {
      fVar18 = 0.0;
    }
    if ((0 < param_7) && (local_c8 != 0)) {
LAB_00327cd4:
      plVar1 = puStack_e8 + local_d0 / 0x155;
      puVar11 = (undefined8 *)(*plVar1 + (local_d0 % 0x155) * 0xc);
      uVar12 = *puVar11;
      local_f8 = *(int *)(puVar11 + 1);
      local_100._4_4_ = (float)((ulong)uVar12 >> 0x20);
      fVar8 = local_100._4_4_;
      local_100 = uVar12;
      if (local_e0 != puStack_e8) {
        plVar2 = puStack_e8 + (local_d0 + local_c8) / 0x155;
        puVar9 = (undefined8 *)(*plVar1 + (local_d0 % 0x155) * 0xc);
        puVar11 = (undefined8 *)(*plVar2 + ((local_d0 + local_c8) % 0x155) * 0xc);
        if ((puVar11 != puVar9) &&
           (1 < ((long)plVar2 - (long)plVar1 >> 3) * 0x155 +
                ((long)puVar11 - *plVar2 >> 2) * -0x5555555555555555 +
                ((long)puVar9 - *plVar1 >> 2) * 0x5555555555555555)) {
          if ((undefined8 *)*plVar2 == puVar11) {
            puVar11 = (undefined8 *)(plVar2[-1] + 0xffc);
          }
          local_a8 = *(undefined4 *)(puVar9 + 1);
          local_b0 = *puVar9;
          uVar5 = *(undefined4 *)((long)puVar11 + -4);
          *puVar9 = *(undefined8 *)((long)puVar11 + -0xc);
          *(undefined4 *)(puVar9 + 1) = uVar5;
          *(undefined4 *)((long)puVar11 + -4) = local_a8;
          *(undefined8 *)((long)puVar11 + -0xc) = local_b0;
          FUN_00329230();
        }
      }
      lVar10 = local_c8 + -1;
      lVar14 = 0;
      if ((long)local_e0 - (long)puStack_e8 != 0) {
        lVar14 = ((long)local_e0 - (long)puStack_e8 >> 3) * 0x155 + -1;
      }
      lVar16 = local_d0 + local_c8;
      local_c8 = lVar10;
      if (0x2a9 < (lVar14 - lVar16) + 1U) {
        free((void *)local_e0[-1]);
        local_e0 = local_e0 + -1;
      }
      iVar7 = (int)local_100;
      iVar6 = *param_10;
      lVar10 = (long)local_f8;
      pfVar3 = (float *)(param_4 + (long)(int)local_100 * 0x10);
      lVar14 = (long)iVar6;
      if (param_3 <= 0.0) {
        lVar16 = lVar14;
        do {
          if (lVar16 <= lVar10) break;
          fVar25 = pfVar3[2];
          fVar26 = *pfVar3;
          fVar19 = pfVar3[3];
          fVar23 = pfVar3[1];
          pfVar4 = (float *)(param_4 + (long)*(int *)(param_8 + -4 + lVar16 * 4) * 0x10);
          fVar20 = fVar25;
          if (fVar26 <= fVar25) {
            fVar20 = fVar26;
          }
          fVar21 = pfVar4[2];
          fVar24 = pfVar4[3];
          fVar28 = *pfVar4;
          fVar29 = pfVar4[1];
          if (fVar25 <= fVar26) {
            fVar25 = fVar26;
          }
          fVar26 = fVar19;
          if (fVar23 <= fVar19) {
            fVar26 = fVar23;
          }
          if (fVar19 <= fVar23) {
            fVar19 = fVar23;
          }
          fVar22 = (fVar25 - fVar20) * (fVar19 - fVar26);
          fVar23 = fVar21;
          if (fVar28 <= fVar21) {
            fVar23 = fVar28;
          }
          if (fVar21 <= fVar28) {
            fVar21 = fVar28;
          }
          fVar28 = fVar24;
          if (fVar29 <= fVar24) {
            fVar28 = fVar29;
          }
          if (fVar24 <= fVar29) {
            fVar24 = fVar29;
          }
          fVar29 = 0.0;
          if ((0.0 < fVar22) && (fVar27 = (fVar21 - fVar23) * (fVar24 - fVar28), 0.0 < fVar27)) {
            if (fVar25 <= fVar21) {
              fVar21 = fVar25;
            }
            if (fVar19 <= fVar24) {
              fVar24 = fVar19;
            }
            if (fVar23 <= fVar20) {
              fVar23 = fVar20;
            }
            if (fVar28 <= fVar26) {
              fVar28 = fVar26;
            }
            fVar21 = fVar21 - fVar23;
            fVar24 = fVar24 - fVar28;
            if (fVar21 <= 0.0) {
              fVar21 = 0.0;
            }
            if (fVar24 <= 0.0) {
              fVar24 = 0.0;
            }
            fVar29 = (fVar21 * fVar24) / ((fVar22 + fVar27) - fVar21 * fVar24);
          }
          if (param_1 <= fVar29) goto LAB_003280fc;
          lVar16 = lVar16 + -1;
        } while (param_2 < local_100._4_4_);
      }
      else {
        lVar16 = lVar14;
        do {
          if (lVar16 <= lVar10) break;
          fVar19 = pfVar3[2];
          fVar21 = *pfVar3;
          fVar23 = pfVar3[3];
          fVar24 = pfVar3[1];
          pfVar4 = (float *)(param_4 + (long)*(int *)(param_8 + -4 + lVar16 * 4) * 0x10);
          fVar25 = pfVar4[2];
          fVar26 = pfVar4[3];
          fVar28 = *pfVar4;
          fVar29 = pfVar4[1];
          fVar20 = fVar19;
          if (fVar21 <= fVar19) {
            fVar20 = fVar21;
          }
          if (fVar19 <= fVar21) {
            fVar19 = fVar21;
          }
          fVar21 = fVar23;
          if (fVar24 <= fVar23) {
            fVar21 = fVar24;
          }
          if (fVar23 <= fVar24) {
            fVar23 = fVar24;
          }
          fVar24 = fVar25;
          if (fVar28 <= fVar25) {
            fVar24 = fVar28;
          }
          if (fVar25 <= fVar28) {
            fVar25 = fVar28;
          }
          fVar22 = (fVar19 - fVar20) * (fVar23 - fVar21);
          fVar28 = fVar26;
          if (fVar29 <= fVar26) {
            fVar28 = fVar29;
          }
          if (fVar26 <= fVar29) {
            fVar26 = fVar29;
          }
          fVar29 = 0.0;
          if ((0.0 < fVar22) && (fVar27 = (fVar25 - fVar24) * (fVar26 - fVar28), 0.0 < fVar27)) {
            if (fVar19 <= fVar25) {
              fVar25 = fVar19;
            }
            if (fVar23 <= fVar26) {
              fVar26 = fVar23;
            }
            if (fVar24 <= fVar20) {
              fVar24 = fVar20;
            }
            if (fVar28 <= fVar21) {
              fVar28 = fVar21;
            }
            fVar25 = fVar25 - fVar24;
            fVar26 = fVar26 - fVar28;
            if (fVar25 <= 0.0) {
              fVar25 = 0.0;
            }
            if (fVar26 <= 0.0) {
              fVar26 = 0.0;
            }
            fVar29 = (fVar25 * fVar26) / ((fVar22 + fVar27) - fVar25 * fVar26);
          }
          if (param_1 <= fVar29) goto LAB_003280fc;
          fVar20 = local_100._4_4_;
          lVar16 = lVar16 + -1;
          fVar25 = expf(fVar29 * fVar18 * fVar29);
          local_100 = CONCAT44(fVar25 * fVar20,(int)local_100);
        } while (param_2 < fVar25 * fVar20);
      }
      iVar17 = iVar6;
      if (local_100._4_4_ == fVar8) {
        *(int *)(param_8 + lVar14 * 4) = iVar7;
        if (param_9 != 0) {
          *(float *)(param_9 + (long)*param_10 * 4) = local_100._4_4_;
        }
        iVar17 = *param_10 + 1;
        *param_10 = iVar17;
      }
      local_f8 = iVar6;
      if (param_2 < local_100._4_4_) {
        FUN_0032839c(&local_f0,&local_100);
        iVar17 = *param_10;
      }
      if (iVar17 < param_7) goto LAB_00328124;
    }
  }
LAB_0032812c:
  local_c8 = 0;
  lVar14 = (long)local_e0 - (long)puStack_e8;
  puVar11 = local_e0;
  while( true ) {
    uVar13 = lVar14 >> 3;
    local_e0 = puVar11;
    if (uVar13 < 3) break;
    free((void *)*puStack_e8);
    puStack_e8 = puStack_e8 + 1;
    lVar14 = (long)local_e0 - (long)puStack_e8;
    puVar11 = local_e0;
  }
  if (uVar13 == 1) {
    local_d0 = 0xaa;
  }
  else if (uVar13 == 2) {
    local_d0 = 0x155;
  }
  puVar9 = puStack_e8;
  if (puStack_e8 != puVar11) {
    do {
      puVar15 = puVar9 + 1;
      free((void *)*puVar9);
      puVar9 = puVar15;
    } while (puVar11 != puVar15);
    if ((long)local_e0 - (long)puStack_e8 != 0) {
      local_e0 = local_e0 + (((long)local_e0 - (long)puStack_e8) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_f0 != (void *)0x0) {
    free(local_f0);
  }
  return;
LAB_003280fc:
  if (param_7 <= iVar6) goto LAB_0032812c;
LAB_00328124:
  if (local_c8 == 0) goto LAB_0032812c;
  goto LAB_00327cd4;
}

