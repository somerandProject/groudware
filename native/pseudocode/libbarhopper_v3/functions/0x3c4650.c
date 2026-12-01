// rea decompile_all
// name: FUN_003c4650
// address: 0x3c4650
// body: available
// range: 0x3c4650-0x3c4a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c4a2c to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c497c) */
/* WARNING: Removing unreachable block (ram,0x003c47bc) */
/* WARNING: Removing unreachable block (ram,0x003c47e4) */

void FUN_003c4650(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,float *param_5,
                 uint param_6,float *param_7,long param_8,int *param_9,long param_10)

{
  float *pfVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  float *pfVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  float *pfVar21;
  undefined1 (*pauVar22) [16];
  int *piVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  undefined1 (*pauVar28) [16];
  float *pfVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  void *local_a8;
  
  iVar12 = (int)param_3;
  pauVar17 = (undefined1 (*) [16])FUN_003c4110(param_4,param_6,param_3,&local_a8);
  if ((0 < (int)param_2) && (0 < (int)param_6)) {
    uVar26 = (ulong)param_2;
    lVar24 = (long)iVar12;
    uVar25 = 0;
    if (param_10 == 0) {
      do {
        lVar27 = 0;
        pfVar1 = (float *)(param_8 + uVar25 * 4);
        pauVar3 = (undefined1 (*) [16])(param_1 + (long)(int)uVar25 * (long)iVar12);
        pauVar20 = (undefined1 (*) [16])(param_1 + (uVar25 | 1) * lVar24);
        pauVar18 = pauVar17;
        pfVar21 = param_7;
        piVar23 = param_9;
        pfVar29 = param_5;
        do {
          uVar47 = *(undefined8 *)pfVar29;
          uVar45 = *(undefined8 *)pfVar29;
          pfVar15 = pfVar29 + 2;
          uVar48 = *(undefined8 *)pfVar15;
          uVar46 = *(undefined8 *)pfVar15;
          iVar37 = 0;
          iVar38 = 0;
          iVar39 = 0;
          iVar40 = 0;
          iVar41 = 0;
          iVar42 = 0;
          iVar43 = 0;
          iVar44 = 0;
          pauVar22 = pauVar18;
          pauVar28 = pauVar20;
          if (param_8 == 0) {
            pauVar19 = pauVar3;
          }
          else {
            fVar5 = *pfVar1;
            fVar6 = pfVar1[1];
            uVar45 = CONCAT44(fVar5 * pfVar29[1],fVar5 * *pfVar29);
            uVar46 = CONCAT44(fVar5 * pfVar29[3],fVar5 * *pfVar15);
            uVar47 = CONCAT44(fVar6 * pfVar29[1],fVar6 * *pfVar29);
            uVar48 = CONCAT44(fVar6 * pfVar29[3],fVar6 * *pfVar15);
            pauVar19 = pauVar3;
          }
          do {
            auVar13 = *(undefined1 (*) [15])*pauVar19;
            pauVar16 = pauVar19 + 1;
            uVar4 = SIMD_PIECE(*pauVar19,0);
            NEON_sdot(*pauVar22,uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,1);
            NEON_sdot(pauVar22[1],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,2);
            auVar30 = NEON_sdot(pauVar22[2],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,3);
            auVar33 = NEON_sdot(pauVar22[3],uVar4,1);
            auVar14 = *(undefined1 (*) [15])*pauVar28;
            uVar4 = SIMD_PIECE(*pauVar28,0);
            NEON_sdot(*pauVar22,uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,1);
            NEON_sdot(pauVar22[1],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,2);
            auVar34 = NEON_sdot(pauVar22[2],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,3);
            auVar36 = NEON_sdot(pauVar22[3],uVar4,1);
            iVar37 = iVar37 + (int)(short)((short)auVar13[0] + (short)auVar13[1]) +
                              (int)(short)((short)auVar13[2] + (short)auVar13[3]);
            iVar38 = iVar38 + (int)(short)((short)auVar13[4] + (short)auVar13[5]) +
                              (int)(short)((short)auVar13[6] + (short)auVar13[7]);
            iVar39 = iVar39 + (int)(short)((short)auVar13[8] + (short)auVar13[9]) +
                              (int)(short)((short)auVar13[10] + (short)auVar13[0xb]);
            iVar40 = iVar40 + (int)(short)((short)auVar13[0xc] + (short)auVar13[0xd]) +
                              (int)(short)((short)auVar13[0xe] + (short)(char)(*pauVar19)[0xf]);
            iVar41 = iVar41 + (int)(short)((short)auVar14[0] + (short)auVar14[1]) +
                              (int)(short)((short)auVar14[2] + (short)auVar14[3]);
            iVar42 = iVar42 + (int)(short)((short)auVar14[4] + (short)auVar14[5]) +
                              (int)(short)((short)auVar14[6] + (short)auVar14[7]);
            iVar43 = iVar43 + (int)(short)((short)auVar14[8] + (short)auVar14[9]) +
                              (int)(short)((short)auVar14[10] + (short)auVar14[0xb]);
            iVar44 = iVar44 + (int)(short)((short)auVar14[0xc] + (short)auVar14[0xd]) +
                              (int)(short)((short)auVar14[0xe] + (short)(char)(*pauVar28)[0xf]);
            pauVar19 = pauVar16;
            pauVar22 = pauVar22 + 4;
            pauVar28 = pauVar28 + 1;
          } while (pauVar16 != pauVar20);
          iVar37 = iVar37 + iVar38 + iVar39 + iVar40;
          iVar38 = iVar41 + iVar42 + iVar43 + iVar44;
          auVar32._0_4_ = (auVar30._0_4_ + auVar33._0_4_) - iVar37 * *piVar23;
          auVar32._4_4_ = (auVar30._4_4_ + auVar33._4_4_) - iVar37 * piVar23[1];
          auVar32._8_4_ = (auVar30._8_4_ + auVar33._8_4_) - iVar37 * piVar23[2];
          auVar32._12_4_ = (auVar30._12_4_ + auVar33._12_4_) - iVar37 * piVar23[3];
          auVar33._0_4_ = (auVar34._0_4_ + auVar36._0_4_) - iVar38 * *piVar23;
          auVar33._4_4_ = (auVar34._4_4_ + auVar36._4_4_) - iVar38 * piVar23[1];
          auVar33._8_4_ = (auVar34._8_4_ + auVar36._8_4_) - iVar38 * piVar23[2];
          auVar33._12_4_ = (auVar34._12_4_ + auVar36._12_4_) - iVar38 * piVar23[3];
          auVar30 = NEON_scvtf(auVar32,4);
          auVar33 = NEON_scvtf(auVar33,4);
          fVar8 = pfVar21[1];
          pfVar15 = pfVar21 + uVar26;
          fVar5 = *pfVar15;
          fVar9 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26;
          fVar6 = *pfVar15;
          fVar10 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26;
          fVar7 = *pfVar15;
          fVar11 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26 * -3;
          *pfVar15 = *pfVar21 + (float)uVar45 * auVar30._0_4_;
          pfVar15[1] = fVar8 + (float)uVar47 * auVar33._0_4_;
          pfVar15 = pfVar15 + uVar26;
          *pfVar15 = fVar5 + (float)((ulong)uVar45 >> 0x20) * auVar30._4_4_;
          pfVar15[1] = fVar9 + (float)((ulong)uVar47 >> 0x20) * auVar33._4_4_;
          pfVar15 = pfVar15 + uVar26;
          *pfVar15 = fVar6 + (float)uVar46 * auVar30._8_4_;
          pfVar15[1] = fVar10 + (float)uVar48 * auVar33._8_4_;
          pfVar15[uVar26] = fVar7 + (float)((ulong)uVar46 >> 0x20) * auVar30._12_4_;
          (pfVar15 + uVar26)[1] = fVar11 + (float)((ulong)uVar48 >> 0x20) * auVar33._12_4_;
          lVar27 = lVar27 + 4;
          pfVar29 = pfVar29 + 4;
          piVar23 = piVar23 + 4;
          pauVar18 = (undefined1 (*) [16])(*pauVar18 + lVar24 * 4);
          pfVar21 = pfVar21 + uVar26 * 4;
        } while (lVar27 < (long)(ulong)param_6);
        uVar25 = uVar25 + 2;
        param_7 = param_7 + 2;
      } while ((int)uVar25 < (int)param_2);
    }
    else {
      do {
        lVar27 = 0;
        pfVar1 = (float *)(param_8 + uVar25 * 4);
        piVar2 = (int *)(param_10 + uVar25 * 4);
        pauVar3 = (undefined1 (*) [16])(param_1 + (long)(int)uVar25 * (long)iVar12);
        pauVar20 = (undefined1 (*) [16])(param_1 + (uVar25 | 1) * lVar24);
        pfVar21 = param_7;
        piVar23 = param_9;
        pfVar29 = param_5;
        pauVar18 = pauVar17;
        do {
          uVar47 = *(undefined8 *)pfVar29;
          uVar45 = *(undefined8 *)pfVar29;
          pfVar15 = pfVar29 + 2;
          uVar48 = *(undefined8 *)pfVar15;
          uVar46 = *(undefined8 *)pfVar15;
          pauVar22 = pauVar18;
          pauVar28 = pauVar20;
          if (param_8 == 0) {
            pauVar19 = pauVar3;
          }
          else {
            fVar5 = *pfVar1;
            fVar6 = pfVar1[1];
            uVar45 = CONCAT44(fVar5 * pfVar29[1],fVar5 * *pfVar29);
            uVar46 = CONCAT44(fVar5 * pfVar29[3],fVar5 * *pfVar15);
            uVar47 = CONCAT44(fVar6 * pfVar29[1],fVar6 * *pfVar29);
            uVar48 = CONCAT44(fVar6 * pfVar29[3],fVar6 * *pfVar15);
            pauVar19 = pauVar3;
          }
          do {
            pauVar16 = pauVar19 + 1;
            uVar4 = SIMD_PIECE(*pauVar19,0);
            NEON_sdot(*pauVar22,uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,1);
            NEON_sdot(pauVar22[1],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,2);
            auVar30 = NEON_sdot(pauVar22[2],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar19,3);
            auVar33 = NEON_sdot(pauVar22[3],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,0);
            NEON_sdot(*pauVar22,uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,1);
            NEON_sdot(pauVar22[1],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,2);
            auVar34 = NEON_sdot(pauVar22[2],uVar4,1);
            uVar4 = SIMD_PIECE(*pauVar28,3);
            auVar36 = NEON_sdot(pauVar22[3],uVar4,1);
            pauVar22 = pauVar22 + 4;
            pauVar28 = pauVar28 + 1;
            pauVar19 = pauVar16;
          } while (pauVar16 != pauVar20);
          iVar37 = *piVar2;
          iVar38 = piVar2[1];
          auVar31._0_4_ = (auVar30._0_4_ + auVar33._0_4_) - iVar37 * *piVar23;
          auVar31._4_4_ = (auVar30._4_4_ + auVar33._4_4_) - iVar37 * piVar23[1];
          auVar31._8_4_ = (auVar30._8_4_ + auVar33._8_4_) - iVar37 * piVar23[2];
          auVar31._12_4_ = (auVar30._12_4_ + auVar33._12_4_) - iVar37 * piVar23[3];
          auVar35._0_4_ = (auVar34._0_4_ + auVar36._0_4_) - iVar38 * *piVar23;
          auVar35._4_4_ = (auVar34._4_4_ + auVar36._4_4_) - iVar38 * piVar23[1];
          auVar35._8_4_ = (auVar34._8_4_ + auVar36._8_4_) - iVar38 * piVar23[2];
          auVar35._12_4_ = (auVar34._12_4_ + auVar36._12_4_) - iVar38 * piVar23[3];
          auVar30 = NEON_scvtf(auVar31,4);
          auVar33 = NEON_scvtf(auVar35,4);
          fVar8 = pfVar21[1];
          pfVar15 = pfVar21 + uVar26;
          fVar5 = *pfVar15;
          fVar9 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26;
          fVar6 = *pfVar15;
          fVar10 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26;
          fVar7 = *pfVar15;
          fVar11 = pfVar15[1];
          pfVar15 = pfVar15 + uVar26 * -3;
          *pfVar15 = *pfVar21 + (float)uVar45 * auVar30._0_4_;
          pfVar15[1] = fVar8 + (float)uVar47 * auVar33._0_4_;
          pfVar15 = pfVar15 + uVar26;
          *pfVar15 = fVar5 + (float)((ulong)uVar45 >> 0x20) * auVar30._4_4_;
          pfVar15[1] = fVar9 + (float)((ulong)uVar47 >> 0x20) * auVar33._4_4_;
          pfVar15 = pfVar15 + uVar26;
          *pfVar15 = fVar6 + (float)uVar46 * auVar30._8_4_;
          pfVar15[1] = fVar10 + (float)uVar48 * auVar33._8_4_;
          pfVar15[uVar26] = fVar7 + (float)((ulong)uVar46 >> 0x20) * auVar30._12_4_;
          (pfVar15 + uVar26)[1] = fVar11 + (float)((ulong)uVar48 >> 0x20) * auVar33._12_4_;
          lVar27 = lVar27 + 4;
          pfVar29 = pfVar29 + 4;
          piVar23 = piVar23 + 4;
          pauVar18 = (undefined1 (*) [16])(*pauVar18 + lVar24 * 4);
          pfVar21 = pfVar21 + uVar26 * 4;
        } while (lVar27 < (long)(ulong)param_6);
        uVar25 = uVar25 + 2;
        param_7 = param_7 + 2;
      } while ((int)uVar25 < (int)param_2);
    }
  }
  free(local_a8);
  return;
}

