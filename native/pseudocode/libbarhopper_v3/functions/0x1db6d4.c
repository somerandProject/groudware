// rea decompile_all
// name: FUN_001db6d4
// address: 0x1db6d4
// body: available
// range: 0x1db6d4-0x1dbbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db6d4(char *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  float *pfVar15;
  int iVar16;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  long lVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_b8 [3];
  undefined8 local_ac;
  float local_98;
  float local_94;
  
  local_98 = 1.4013e-45;
  puVar4 = (uint *)(param_1 + 8);
  if (*param_1 != '\0') {
    puVar4 = (uint *)(param_1 + 4);
  }
  uVar9 = *puVar4;
  uVar21 = 0;
  do {
    if (uVar21 == (uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU))) {
      if (9 < (ulong)(param_2[1] - *param_2 >> 4)) {
        FUN_001dbc70(param_2);
      }
      if (9 < (ulong)(param_3[1] - *param_3 >> 4)) {
        FUN_001dbc70(param_3);
      }
      return;
    }
    lVar13 = FUN_001c3a34(param_1,uVar21);
    uVar27 = 0;
LAB_001db774:
    lVar17 = *(long *)(lVar13 + 8);
    uVar12 = uVar27 + 4;
    if ((int)uVar12 < (int)((ulong)(*(long *)(lVar13 + 0x10) - lVar17) >> 2)) {
      piVar1 = (int *)(lVar17 + (ulong)uVar27 * 4);
      uVar14 = FUN_001dbbe8(piVar1);
      if ((uVar14 & 1) != 0) {
        plVar5 = param_2;
        if ((uVar27 & 1) == 0) {
          plVar5 = param_3;
        }
        if (uVar21 != 0) {
          piVar6 = (int *)(param_1 + 8);
          if (*param_1 != '\0') {
            piVar6 = (int *)(param_1 + 4);
          }
          iVar16 = *piVar6;
          if ((int)uVar21 < iVar16 + -1) {
            iVar8 = piVar1[2];
            local_94 = (float)(*(int *)(*(long *)(lVar13 + 0x20) + (ulong)uVar12 * 4) - piVar1[3]) +
                       (float)iVar8 * -0.5;
            iVar2 = piVar1[1] + *piVar1 + iVar8 + piVar1[3] + *(int *)(lVar17 + (ulong)uVar12 * 4);
            iVar24 = (int)local_94;
            local_ac = 0;
            fVar30 = local_98;
            for (iVar26 = 0; uVar21 + iVar26 != -1; iVar26 = iVar26 + -1) {
              uVar12 = FUN_001c464c(param_1,iVar24);
              if ((uVar27 & 1) != (uVar12 & 1)) {
                fVar22 = 0.0;
                goto joined_r0x001db860;
              }
              fVar30 = (float)((int)fVar30 + -1);
            }
          }
        }
      }
      goto LAB_001dbb20;
    }
    local_98 = (float)((int)local_98 + 1);
    uVar21 = uVar21 + 1;
  } while( true );
joined_r0x001db860:
  if (fVar30 == 0.0) goto LAB_001dbb20;
  fVar31 = (float)((int)fVar30 + -1);
  FUN_001c464c(param_1,iVar24,fVar31);
  if ((iVar8 < (int)fVar22) || (FUN_001dd3dc(), (extraout_x8 & 1) == 0)) {
    local_b8[1] = fVar22;
    if ((int)fVar22 <= iVar8) {
      fVar22 = 0.0;
      goto LAB_001db8a8;
    }
    goto LAB_001dbb20;
  }
  fVar22 = (float)((int)fVar22 + 1);
  fVar30 = fVar31;
  goto joined_r0x001db860;
LAB_001db8a8:
  if (fVar30 == fVar22) goto LAB_001db8e0;
  FUN_001c464c(param_1,iVar24,fVar31);
  if ((iVar8 < (int)fVar22) || (FUN_001dd3dc(), (extraout_x8_00 & 1) != 0)) {
    fVar30 = fVar22;
    goto LAB_001db8e0;
  }
  fVar22 = (float)((int)fVar22 + 1);
  fVar31 = (float)((int)fVar31 + -1);
  goto LAB_001db8a8;
LAB_001db8e0:
  local_b8[0] = fVar30;
  if ((int)fVar30 <= iVar8) {
    iVar19 = 0;
    while ((iVar25 = (int)local_98 + iVar19, iVar25 < iVar16 &&
           (uVar12 = FUN_001c464c(param_1,iVar24,iVar25), ((uVar27 & 1 ^ uVar12) & 1) == 0))) {
      iVar19 = iVar19 + 1;
    }
    local_b8[2] = (float)(iVar19 - iVar26);
    if (((int)local_98 - iVar16) + iVar19 != 0) {
      iVar20 = 0;
      while (((iVar25 < iVar16 && (FUN_001c464c(param_1,iVar24,iVar25), iVar20 < iVar8)) &&
             (FUN_001dd3dc(), (extraout_x8_01 & 1) != 0))) {
        iVar20 = iVar20 + 1;
        iVar25 = iVar25 + 1;
      }
      local_ac = CONCAT44(local_ac._4_4_,iVar20);
      if (iVar20 < iVar8 && iVar25 != iVar16) {
        iVar23 = 0;
        while (((iVar3 = iVar25 + iVar23, iVar3 < iVar16 &&
                (FUN_001c464c(param_1,iVar24,iVar3), iVar23 < iVar8)) &&
               (FUN_001dd3dc(), (extraout_x8_02 & 1) == 0))) {
          iVar23 = iVar23 + 1;
        }
        local_ac = CONCAT44(iVar23,(undefined4)local_ac);
        if (iVar23 < iVar8) {
          iVar16 = 0;
          for (lVar17 = 0; lVar17 != 0x14; lVar17 = lVar17 + 4) {
            iVar16 = *(int *)((long)local_b8 + lVar17) + iVar16;
          }
          iVar16 = iVar16 - iVar2;
          iVar8 = -iVar16;
          if (-1 < iVar16) {
            iVar8 = iVar16;
          }
          if ((iVar8 * 5 < iVar2 * 2) && (uVar14 = FUN_001dbbe8(local_b8), (uVar14 & 1) != 0)) {
            fVar30 = (float)(iVar3 - (iVar20 + iVar23)) + (float)(iVar19 - iVar26) * -0.5;
            uVar14 = FUN_001dd300(uVar14,(int)fVar30);
            if (((uVar14 & 1) != 0) ||
               ((uVar14 = FUN_001dd300(uVar14,(int)(fVar30 + -1.0)), (uVar14 & 1) != 0 ||
                (uVar14 = FUN_001dbdf4(param_1,(int)(fVar30 + 1.0),iVar24,iVar2,uVar27 & 1,&local_94
                                      ), (uVar14 & 1) != 0)))) {
              fVar22 = local_94;
              fVar31 = (float)iVar2 / 7.0;
              local_ac = CONCAT44(local_ac._4_4_,0x3f800000);
              local_b8[0] = local_94;
              uVar18 = plVar5[1] - *plVar5;
              uVar14 = *plVar5 - plVar5[1];
              uVar7 = uVar18;
              if ((long)uVar18 < 0) {
                uVar7 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar7) {
                uVar7 = 1;
              }
              if ((long)uVar14 <= (long)uVar18) {
                uVar14 = uVar18;
              }
              lVar17 = uVar7 * (uVar14 >> 4);
              local_b8[1] = fVar30;
              local_b8[2] = fVar31;
              do {
                do {
                  lVar17 = lVar17 + -1;
                  if (lVar17 == -1) {
                    FUN_001dbf58(plVar5,local_b8);
                    goto LAB_001dbb64;
                  }
                  pfVar15 = (float *)FUN_001dbf34(plVar5,lVar17);
                  fVar28 = pfVar15[2];
                } while ((fVar28 < ABS(*pfVar15 - fVar22)) || (fVar31 < ABS(pfVar15[1] - fVar30)));
                fVar29 = ABS(fVar28 - fVar31);
                bVar10 = false;
                bVar11 = false;
                if (fVar28 < fVar29) {
                  bVar10 = false;
                  bVar11 = true;
                  if (!NAN(fVar29)) {
                    bVar10 = fVar29 == 1.0;
                    bVar11 = 1.0 <= fVar29;
                  }
                }
              } while (bVar11 && !bVar10);
              fVar31 = pfVar15[3];
              fVar28 = fVar31 + 1.0;
              pfVar15[3] = fVar28;
              *pfVar15 = (fVar22 + *pfVar15 * fVar31) / fVar28;
              pfVar15[1] = (fVar30 + pfVar15[1] * fVar31) / fVar28;
LAB_001dbb64:
              iVar16 = 6;
              goto LAB_001dbb24;
            }
          }
        }
      }
    }
  }
LAB_001dbb20:
  iVar16 = 1;
LAB_001dbb24:
  uVar27 = uVar27 + iVar16;
  goto LAB_001db774;
}

