// rea decompile_all
// name: FUN_003f3d48
// address: 0x3f3d48
// body: available
// range: 0x3f3d48-0x3f417f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3d48(long param_1,int param_2,long param_3,long param_4,ulong param_5,long param_6,
                 float *param_7,float *param_8,byte param_9,byte param_10)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  undefined8 uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  uVar1 = (uint)(param_5 != 1 & param_9);
  uVar2 = (uint)(param_4 != 1 & param_9);
  fVar13 = (float)(int)((int)param_3 - uVar1) / (float)(int)((int)param_5 - uVar1);
  uVar1 = param_2 - 1;
  fVar14 = (float)(int)(param_2 - uVar2) / (float)(int)((int)param_4 - uVar2);
  uVar2 = (int)param_3 - 1;
  if (((param_9 & 1) == 0) && ((param_10 & 1) == 0)) {
    if (param_4 != 0) {
      fVar15 = (float)uVar2;
      uVar7 = param_5 & 0xfffffffffffffffe;
      fVar20 = fVar13 * 0.5 + -0.5;
      lVar6 = 0;
      uVar22 = NEON_fmov(0x3f800000,4);
      do {
        if (param_5 == 0) {
        }
        else {
          fVar23 = fVar14 * 0.5 + -0.5 + fVar14 * (float)(int)lVar6;
          if (fVar23 <= 0.0) {
            fVar23 = 0.0;
          }
          fVar23 = (float)NEON_fminnm(fVar23,(float)uVar1);
          uVar8 = (uint)fVar23;
          uVar4 = uVar8 + 1;
          if (uVar1 <= uVar8 + 1) {
            uVar4 = uVar1;
          }
          fVar23 = fVar23 - (float)uVar8;
          lVar9 = (ulong)uVar8 * param_3;
          lVar10 = (ulong)uVar4 * param_3;
          if ((param_5 == 1) ||
             ((param_7 < param_8 + param_5 * 2 && (param_8 < param_7 + param_5 * 4)))) {
            uVar3 = 0;
            pfVar11 = param_7;
            pfVar12 = param_8;
          }
          else {
            pfVar11 = param_7 + uVar7 * 4;
            pfVar12 = param_8 + uVar7 * 2;
            uVar3 = uVar7;
            uVar21 = 0x100000000;
            do {
              uVar16 = NEON_scvtf(uVar21,4);
              uVar16 = NEON_fmaxnm(CONCAT44(fVar20 + fVar13 * (float)((ulong)uVar16 >> 0x20),
                                            fVar20 + fVar13 * (float)uVar16),0,4);
              uVar16 = NEON_fminnm(uVar16,CONCAT44(fVar15,fVar15),4);
              uVar4 = (uint)(float)uVar16;
              fVar24 = (float)((ulong)uVar16 >> 0x20);
              uVar8 = (uint)fVar24;
              uVar18 = -(uint)(uVar2 == uVar4) + uVar4;
              uVar19 = -(uint)(uVar2 == uVar8) + uVar8;
              uVar17 = NEON_ucvtf(CONCAT44(uVar8,uVar4),4);
              uVar5 = CONCAT44(fVar24 - (float)((ulong)uVar17 >> 0x20),(float)uVar16 - (float)uVar17
                              );
              uVar5 = uVar5 ^ (uVar5 ^ uVar22) &
                              CONCAT44(-(uint)(uVar2 == uVar8),-(uint)(uVar2 == uVar4));
              uVar3 = uVar3 - 2;
              *(ulong *)param_7 = (lVar9 + (ulong)uVar18) * param_1 + param_6;
              *(ulong *)(param_7 + 2) = (lVar10 + (ulong)uVar18) * param_1 + param_6;
              *(ulong *)(param_7 + 4) = (lVar9 + (ulong)uVar19) * param_1 + param_6;
              *(ulong *)(param_7 + 6) = (lVar10 + (ulong)uVar19) * param_1 + param_6;
              param_7 = param_7 + 8;
              *param_8 = (float)uVar5;
              param_8[1] = fVar23;
              param_8[2] = (float)(uVar5 >> 0x20);
              param_8[3] = fVar23;
              param_8 = param_8 + 4;
              uVar21 = CONCAT44((int)((ulong)uVar21 >> 0x20) + 2,(int)uVar21 + 2);
            } while (uVar3 != 0);
            uVar3 = uVar7;
            param_7 = pfVar11;
            param_8 = pfVar12;
            if (uVar7 == param_5) goto LAB_003f3e2c;
          }
          do {
            fVar24 = fVar20 + fVar13 * (float)(int)uVar3;
            if (fVar24 <= 0.0) {
              fVar24 = 0.0;
            }
            fVar25 = (float)NEON_fminnm(fVar24,fVar15);
            uVar4 = (uint)fVar25;
            uVar5 = (ulong)(uVar4 - (uVar2 == uVar4));
            uVar3 = uVar3 + 1;
            fVar24 = 1.0;
            if (uVar2 != uVar4) {
              fVar24 = fVar25 - (float)uVar4;
            }
            param_7 = pfVar11 + 4;
            *(ulong *)pfVar11 = param_6 + (lVar9 + uVar5) * param_1;
            *(ulong *)(pfVar11 + 2) = param_6 + (lVar10 + uVar5) * param_1;
            param_8 = pfVar12 + 2;
            *pfVar12 = fVar24;
            pfVar12[1] = fVar23;
            pfVar11 = param_7;
            pfVar12 = param_8;
          } while (param_5 != uVar3);
        }
LAB_003f3e2c:
        lVar6 = lVar6 + 1;
      } while (lVar6 != param_4);
    }
  }
  else if (param_4 != 0) {
    uVar7 = param_5 & 0xfffffffffffffffe;
    lVar6 = 0;
    uVar22 = NEON_fmov(0x3f800000,4);
    do {
      if (param_5 == 0) {
      }
      else {
        fVar15 = fVar14 * (float)(int)lVar6;
        uVar8 = (uint)fVar15;
        uVar4 = uVar8 + 1;
        if (uVar1 <= uVar8 + 1) {
          uVar4 = uVar1;
        }
        fVar15 = fVar15 - (float)uVar8;
        lVar9 = (ulong)uVar8 * param_3;
        lVar10 = (ulong)uVar4 * param_3;
        if ((param_5 == 1) ||
           ((param_7 < param_8 + param_5 * 2 && (param_8 < param_7 + param_5 * 4)))) {
          uVar3 = 0;
          pfVar11 = param_7;
          pfVar12 = param_8;
        }
        else {
          pfVar11 = param_7 + uVar7 * 4;
          pfVar12 = param_8 + uVar7 * 2;
          uVar3 = uVar7;
          uVar21 = 0x100000000;
          do {
            uVar16 = NEON_scvtf(uVar21,4);
            fVar20 = fVar13 * (float)uVar16;
            fVar23 = fVar13 * (float)((ulong)uVar16 >> 0x20);
            uVar4 = (uint)fVar20;
            uVar8 = (uint)fVar23;
            uVar18 = -(uint)(uVar2 == uVar4) + uVar4;
            uVar19 = -(uint)(uVar2 == uVar8) + uVar8;
            uVar16 = NEON_ucvtf(CONCAT44(uVar8,uVar4),4);
            uVar5 = CONCAT44(fVar23 - (float)((ulong)uVar16 >> 0x20),fVar20 - (float)uVar16);
            uVar5 = uVar5 ^ (uVar5 ^ uVar22) &
                            CONCAT44(-(uint)(uVar2 == uVar8),-(uint)(uVar2 == uVar4));
            uVar3 = uVar3 - 2;
            *(ulong *)param_7 = (lVar9 + (ulong)uVar18) * param_1 + param_6;
            *(ulong *)(param_7 + 2) = (lVar10 + (ulong)uVar18) * param_1 + param_6;
            *(ulong *)(param_7 + 4) = (lVar9 + (ulong)uVar19) * param_1 + param_6;
            *(ulong *)(param_7 + 6) = (lVar10 + (ulong)uVar19) * param_1 + param_6;
            param_7 = param_7 + 8;
            *param_8 = (float)uVar5;
            param_8[1] = fVar15;
            param_8[2] = (float)(uVar5 >> 0x20);
            param_8[3] = fVar15;
            param_8 = param_8 + 4;
            uVar21 = CONCAT44((int)((ulong)uVar21 >> 0x20) + 2,(int)uVar21 + 2);
          } while (uVar3 != 0);
          uVar3 = uVar7;
          param_7 = pfVar11;
          param_8 = pfVar12;
          if (uVar7 == param_5) goto LAB_003f3ffc;
        }
        do {
          fVar23 = fVar13 * (float)(int)uVar3;
          uVar4 = (uint)fVar23;
          uVar5 = (ulong)(uVar4 - (uVar2 == uVar4));
          uVar3 = uVar3 + 1;
          fVar20 = 1.0;
          if (uVar2 != uVar4) {
            fVar20 = fVar23 - (float)uVar4;
          }
          param_7 = pfVar11 + 4;
          *(ulong *)pfVar11 = param_6 + (lVar9 + uVar5) * param_1;
          *(ulong *)(pfVar11 + 2) = param_6 + (lVar10 + uVar5) * param_1;
          param_8 = pfVar12 + 2;
          *pfVar12 = fVar20;
          pfVar12[1] = fVar15;
          pfVar11 = param_7;
          pfVar12 = param_8;
        } while (param_5 != uVar3);
      }
LAB_003f3ffc:
      lVar6 = lVar6 + 1;
    } while (lVar6 != param_4);
  }
  return;
}

