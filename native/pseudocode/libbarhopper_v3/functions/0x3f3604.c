// rea decompile_all
// name: FUN_003f3604
// address: 0x3f3604
// body: available
// range: 0x3f3604-0x3f3af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3604(long param_1,int param_2,long param_3,long param_4,ulong param_5,long param_6,
                 float *param_7,float *param_8,byte param_9,byte param_10)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar1 = (uint)(param_5 != 1 & param_9);
  uVar2 = (uint)(param_4 != 1 & param_9);
  fVar11 = (float)(int)((int)param_3 - uVar1) / (float)(int)((int)param_5 - uVar1);
  uVar1 = param_2 - 1;
  fVar12 = (float)(int)(param_2 - uVar2) / (float)(int)((int)param_4 - uVar2);
  uVar2 = (int)param_3 - 1;
  if (((param_9 & 1) == 0) && ((param_10 & 1) == 0)) {
    if (param_4 != 0) {
      fVar13 = (float)uVar2;
      uVar5 = param_5 & 0xfffffffffffffffe;
      fVar17 = fVar11 * 0.5 + -0.5;
      lVar4 = 0;
      do {
        pfVar3 = param_7;
        if (param_5 == 0) {
        }
        else {
          fVar18 = fVar12 * 0.5 + -0.5 + fVar12 * (float)(int)lVar4;
          if (fVar18 <= 0.0) {
            fVar18 = 0.0;
          }
          fVar18 = (float)NEON_fminnm(fVar18,(float)uVar1);
          uVar6 = (uint)fVar18;
          uVar14 = uVar6 + 1;
          if (uVar1 <= uVar6 + 1) {
            uVar14 = uVar1;
          }
          fVar18 = fVar18 - (float)uVar6;
          lVar7 = (ulong)uVar6 * param_3;
          lVar8 = (ulong)uVar14 * param_3;
          if ((param_5 == 1) ||
             ((param_7 < param_8 + param_5 * 2 && (param_8 < param_7 + param_5 * 8)))) {
            pfVar9 = param_8;
            uVar10 = 0;
          }
          else {
            uVar19 = 0x100000000;
            pfVar3 = param_7 + uVar5 * 8;
            pfVar9 = param_8 + uVar5 * 2;
            uVar10 = uVar5;
            do {
              uVar20 = NEON_scvtf(uVar19,4);
              uVar20 = NEON_fmaxnm(CONCAT44(fVar17 + fVar11 * (float)((ulong)uVar20 >> 0x20),
                                            fVar17 + fVar11 * (float)uVar20),0,4);
              uVar21 = NEON_fminnm(uVar20,CONCAT44(fVar13,fVar13),4);
              uVar14 = (uint)(float)uVar21;
              fVar16 = (float)((ulong)uVar21 >> 0x20);
              uVar6 = (uint)fVar16;
              uVar15 = NEON_umin(CONCAT44(uVar6 + 1,uVar14 + 1),CONCAT44(uVar2,uVar2),4);
              uVar20 = NEON_ucvtf(CONCAT44(uVar6,uVar14),4);
              uVar10 = uVar10 - 2;
              *(ulong *)param_7 = (lVar7 + (ulong)uVar14) * param_1 + param_6;
              *(ulong *)(param_7 + 2) = (lVar7 + (uVar15 & 0xffffffff)) * param_1 + param_6;
              *(ulong *)(param_7 + 4) = (lVar8 + (ulong)uVar14) * param_1 + param_6;
              *(ulong *)(param_7 + 6) = (lVar8 + (uVar15 & 0xffffffff)) * param_1 + param_6;
              *(ulong *)(param_7 + 8) = (lVar7 + (ulong)uVar6) * param_1 + param_6;
              *(ulong *)(param_7 + 10) = (lVar7 + (uVar15 >> 0x20)) * param_1 + param_6;
              *(ulong *)(param_7 + 0xc) = (lVar8 + (ulong)uVar6) * param_1 + param_6;
              *(ulong *)(param_7 + 0xe) = (lVar8 + (uVar15 >> 0x20)) * param_1 + param_6;
              param_7 = param_7 + 0x10;
              *param_8 = (float)uVar21 - (float)uVar20;
              param_8[1] = fVar18;
              param_8[2] = fVar16 - (float)((ulong)uVar20 >> 0x20);
              param_8[3] = fVar18;
              param_8 = param_8 + 4;
              uVar19 = CONCAT44((int)((ulong)uVar19 >> 0x20) + 2,(int)uVar19 + 2);
            } while (uVar10 != 0);
            param_8 = pfVar9;
            uVar10 = uVar5;
            if (uVar5 == param_5) goto LAB_003f36fc;
          }
          do {
            fVar16 = fVar17 + fVar11 * (float)(int)uVar10;
            if (fVar16 <= 0.0) {
              fVar16 = 0.0;
            }
            fVar16 = (float)NEON_fminnm(fVar16,fVar13);
            uVar6 = (uint)fVar16;
            uVar14 = uVar2;
            if (uVar6 + 1 < uVar2) {
              uVar14 = uVar6 + 1;
            }
            uVar10 = uVar10 + 1;
            *(ulong *)pfVar3 = param_6 + (lVar7 + (ulong)uVar6) * param_1;
            *(ulong *)(pfVar3 + 2) = param_6 + (lVar7 + (ulong)uVar14) * param_1;
            *(ulong *)(pfVar3 + 4) = param_6 + (lVar8 + (ulong)uVar6) * param_1;
            *(ulong *)(pfVar3 + 6) = param_6 + (lVar8 + (ulong)uVar14) * param_1;
            param_8 = pfVar9 + 2;
            *pfVar9 = fVar16 - (float)uVar6;
            pfVar9[1] = fVar18;
            pfVar3 = pfVar3 + 8;
            pfVar9 = param_8;
          } while (param_5 != uVar10);
        }
LAB_003f36fc:
        lVar4 = lVar4 + 1;
        param_7 = pfVar3;
      } while (lVar4 != param_4);
    }
  }
  else if (param_4 != 0) {
    uVar5 = param_5 & 0xfffffffffffffffe;
    lVar4 = 0;
    do {
      pfVar3 = param_7;
      if (param_5 == 0) {
      }
      else {
        fVar13 = fVar12 * (float)(int)lVar4;
        uVar6 = (uint)fVar13;
        uVar14 = uVar6 + 1;
        if (uVar1 <= uVar6 + 1) {
          uVar14 = uVar1;
        }
        fVar13 = fVar13 - (float)uVar6;
        lVar7 = (ulong)uVar6 * param_3;
        lVar8 = (ulong)uVar14 * param_3;
        if ((param_5 == 1) ||
           ((param_7 < param_8 + param_5 * 2 && (param_8 < param_7 + param_5 * 8)))) {
          pfVar9 = param_8;
          uVar10 = 0;
        }
        else {
          pfVar3 = param_7 + uVar5 * 8;
          pfVar9 = param_8 + uVar5 * 2;
          uVar10 = uVar5;
          uVar19 = 0x100000000;
          do {
            uVar20 = NEON_scvtf(uVar19,4);
            fVar17 = fVar11 * (float)uVar20;
            fVar18 = fVar11 * (float)((ulong)uVar20 >> 0x20);
            uVar14 = (uint)fVar17;
            uVar6 = (uint)fVar18;
            uVar15 = NEON_umin(CONCAT44(uVar6 + 1,uVar14 + 1),CONCAT44(uVar2,uVar2),4);
            uVar20 = NEON_ucvtf(CONCAT44(uVar6,uVar14),4);
            uVar10 = uVar10 - 2;
            *(ulong *)param_7 = (lVar7 + (ulong)uVar14) * param_1 + param_6;
            *(ulong *)(param_7 + 2) = (lVar7 + (uVar15 & 0xffffffff)) * param_1 + param_6;
            *(ulong *)(param_7 + 4) = (lVar8 + (ulong)uVar14) * param_1 + param_6;
            *(ulong *)(param_7 + 6) = (lVar8 + (uVar15 & 0xffffffff)) * param_1 + param_6;
            *(ulong *)(param_7 + 8) = (lVar7 + (ulong)uVar6) * param_1 + param_6;
            *(ulong *)(param_7 + 10) = (lVar7 + (uVar15 >> 0x20)) * param_1 + param_6;
            *(ulong *)(param_7 + 0xc) = (lVar8 + (ulong)uVar6) * param_1 + param_6;
            *(ulong *)(param_7 + 0xe) = (lVar8 + (uVar15 >> 0x20)) * param_1 + param_6;
            param_7 = param_7 + 0x10;
            *param_8 = fVar17 - (float)uVar20;
            param_8[1] = fVar13;
            param_8[2] = fVar18 - (float)((ulong)uVar20 >> 0x20);
            param_8[3] = fVar13;
            param_8 = param_8 + 4;
            uVar19 = CONCAT44((int)((ulong)uVar19 >> 0x20) + 2,(int)uVar19 + 2);
          } while (uVar10 != 0);
          param_8 = pfVar9;
          uVar10 = uVar5;
          if (uVar5 == param_5) goto LAB_003f391c;
        }
        do {
          fVar17 = fVar11 * (float)(int)uVar10;
          uVar6 = (uint)fVar17;
          uVar14 = uVar2;
          if (uVar6 + 1 < uVar2) {
            uVar14 = uVar6 + 1;
          }
          uVar10 = uVar10 + 1;
          *(ulong *)pfVar3 = param_6 + (lVar7 + (ulong)uVar6) * param_1;
          *(ulong *)(pfVar3 + 2) = param_6 + (lVar7 + (ulong)uVar14) * param_1;
          *(ulong *)(pfVar3 + 4) = param_6 + (lVar8 + (ulong)uVar6) * param_1;
          *(ulong *)(pfVar3 + 6) = param_6 + (lVar8 + (ulong)uVar14) * param_1;
          param_8 = pfVar9 + 2;
          *pfVar9 = fVar17 - (float)uVar6;
          pfVar9[1] = fVar13;
          pfVar3 = pfVar3 + 8;
          pfVar9 = param_8;
        } while (param_5 != uVar10);
      }
LAB_003f391c:
      lVar4 = lVar4 + 1;
      param_7 = pfVar3;
    } while (lVar4 != param_4);
  }
  return;
}

