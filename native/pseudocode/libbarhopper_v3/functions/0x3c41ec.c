// rea decompile_all
// name: FUN_003c41ec
// address: 0x3c41ec
// body: available
// range: 0x3c41ec-0x3c464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c4640 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4644 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c4648 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c464c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c41ec(long param_1,uint param_2,int param_3,void *param_4,void *param_5,uint param_6,
                 void *param_7,undefined8 param_8,void *param_9,undefined8 param_10)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  float *__dest;
  float *__dest_00;
  size_t __n;
  void *__dest_01;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  void *__ptr;
  float *__ptr_00;
  float *__ptr_01;
  void *__ptr_02;
  undefined1 (*__ptr_03) [16];
  undefined4 *puVar34;
  ulong uVar35;
  undefined1 (*pauVar36) [16];
  float *pfVar37;
  undefined1 (*pauVar38) [16];
  float *pfVar39;
  long lVar40;
  undefined4 *puVar41;
  undefined4 *puVar42;
  undefined4 *puVar43;
  undefined4 *puVar44;
  float *pfVar45;
  long lVar46;
  undefined4 *puVar47;
  undefined1 (*pauVar48) [16];
  size_t __n_00;
  float *pfVar49;
  long lVar50;
  ulong uVar51;
  undefined1 (*pauVar52) [16];
  ulong uVar53;
  undefined1 (*pauVar54) [16];
  ulong uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  
  iVar3 = 0;
  if ((int)param_6 % 4 != 0) {
    iVar3 = 4 - (int)param_6 % 4;
  }
  uVar2 = iVar3 + param_6;
  iVar6 = uVar2 * param_3;
  sVar1 = (long)iVar6 + 4;
  __ptr = malloc(sVar1);
  __s = __ptr;
  if (((ulong)__ptr & 3) != 0) {
    __s = (void *)(((ulong)__ptr & 0xfffffffffffffffc) + 4);
  }
  memset(__s,0,(long)iVar6);
  iVar5 = param_2 * 4;
  __ptr_00 = malloc((long)(int)(iVar5 * uVar2) + 4);
  __dest = __ptr_00;
  if (((ulong)__ptr_00 & 3) != 0) {
    __dest = (float *)(((ulong)__ptr_00 & 0xfffffffffffffffc) + 4);
  }
  __n_00 = (size_t)(int)(iVar5 * param_6);
  memcpy(__dest,param_7,__n_00);
  memset((void *)((long)__dest + __n_00),0,(long)(iVar5 * iVar3));
  if (iVar6 < (int)(param_6 * param_3)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memcpy(__s,param_4,(long)(int)(param_6 * param_3));
  uVar55 = -((ulong)(long)(int)uVar2 >> 0x1d & 1) & 0xffffffff00000000 |
           ((long)(int)uVar2 & 0x3fffffffU) << 2;
  __ptr_01 = malloc(uVar55 + 4);
  uVar51 = -(ulong)(param_6 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_6 << 2;
  __dest_00 = __ptr_01;
  if (((ulong)__ptr_01 & 3) != 0) {
    __dest_00 = (float *)(((ulong)__ptr_01 & 0xfffffffffffffffc) + 4);
  }
  if (uVar55 < uVar51) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar53 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  if (uVar55 < uVar53) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __n = 0;
  if (uVar51 <= uVar53) {
    __n = uVar53 - uVar51;
  }
  memset((void *)((long)__dest_00 + uVar51),0,__n);
  memcpy(__dest_00,param_5,uVar51);
  if (param_9 == (void *)0x0) {
    __ptr_03 = malloc(sVar1);
    pauVar4 = __ptr_03;
    if (((ulong)__ptr_03 & 3) != 0) {
      pauVar4 = (undefined1 (*) [16])(((ulong)__ptr_03 & 0xfffffffffffffffc) + 4);
    }
    if (0 < (int)uVar2) {
      uVar51 = 0;
      lVar40 = (long)param_3;
      do {
        lVar46 = uVar51 * lVar40;
        if (((uint)uVar51 | 1) * param_3 != (int)lVar46) {
          puVar41 = (undefined4 *)((long)__s + (uVar51 | 1) * lVar40);
          puVar42 = (undefined4 *)((long)__s + (uVar51 | 3) * lVar40);
          puVar43 = (undefined4 *)((long)__s + (uVar51 | 2) * lVar40);
          puVar44 = (undefined4 *)((long)__s + lVar46);
          puVar47 = (undefined4 *)(*pauVar4 + lVar46);
          puVar34 = puVar41;
          do {
            uVar7 = *puVar44;
            uVar16 = puVar44[1];
            uVar17 = puVar44[2];
            uVar18 = puVar44[3];
            puVar44 = puVar44 + 4;
            uVar19 = *puVar34;
            uVar20 = puVar34[1];
            uVar21 = puVar34[2];
            uVar22 = puVar34[3];
            puVar34 = puVar34 + 4;
            uVar23 = *puVar43;
            uVar24 = puVar43[1];
            uVar25 = puVar43[2];
            uVar26 = puVar43[3];
            puVar43 = puVar43 + 4;
            uVar27 = *puVar42;
            uVar28 = puVar42[1];
            uVar29 = puVar42[2];
            uVar30 = puVar42[3];
            puVar42 = puVar42 + 4;
            *puVar47 = uVar7;
            puVar47[1] = uVar19;
            puVar47[2] = uVar23;
            puVar47[3] = uVar27;
            puVar47[4] = uVar16;
            puVar47[5] = uVar20;
            puVar47[6] = uVar24;
            puVar47[7] = uVar28;
            puVar47[8] = uVar17;
            puVar47[9] = uVar21;
            puVar47[10] = uVar25;
            puVar47[0xb] = uVar29;
            puVar47[0xc] = uVar18;
            puVar47[0xd] = uVar22;
            puVar47[0xe] = uVar26;
            puVar47[0xf] = uVar30;
            puVar47 = puVar47 + 0x10;
          } while (puVar44 != puVar41);
        }
        uVar51 = uVar51 + 4;
      } while (uVar51 < uVar2);
      if (0 < (int)param_2) {
        uVar55 = (ulong)param_2;
        uVar51 = 0;
        pfVar45 = __dest;
        do {
          iVar3 = (int)uVar51;
          uVar35 = uVar51 | 1;
          uVar51 = uVar51 + 2;
          uVar53 = 0;
          pauVar36 = (undefined1 (*) [16])(param_1 + uVar35 * lVar40);
          pfVar37 = pfVar45;
          pauVar38 = pauVar4;
          pfVar39 = __dest_00;
          do {
            pauVar48 = pauVar36;
            lVar50 = param_1 + (long)(iVar3 + 3) * (long)param_3;
            pauVar52 = (undefined1 (*) [16])(param_1 + (long)iVar3 * (long)param_3);
            pauVar54 = pauVar38;
            lVar46 = param_1 + (long)(int)uVar51 * (long)param_3;
            do {
              auVar60 = *pauVar52;
              auVar57 = *pauVar52;
              auVar61 = *pauVar52;
              auVar59 = *pauVar52;
              pauVar52 = pauVar52 + 1;
              Hint_Prefetch(lVar46,0,0,1);
              Hint_Prefetch(lVar50,0,0,1);
              auVar15 = *pauVar54;
              pauVar31 = pauVar54 + 1;
              uVar7 = SIMD_PIECE(auVar59,0);
              NEON_sdot(*pauVar54,uVar7,1);
              pauVar32 = pauVar54 + 2;
              uVar7 = SIMD_PIECE(auVar61,1);
              NEON_sdot(*pauVar31,uVar7,1);
              pauVar33 = pauVar54 + 3;
              uVar7 = SIMD_PIECE(auVar57,2);
              auVar56 = NEON_sdot(*pauVar32,uVar7,1);
              pauVar54 = pauVar54 + 4;
              uVar7 = SIMD_PIECE(auVar60,3);
              auVar58 = NEON_sdot(*pauVar33,uVar7,1);
              lVar46 = lVar46 + 0x10;
              lVar50 = lVar50 + 0x10;
              auVar60 = *pauVar48;
              auVar57 = *pauVar48;
              auVar61 = *pauVar48;
              auVar59 = *pauVar48;
              pauVar48 = pauVar48 + 1;
              uVar7 = SIMD_PIECE(auVar59,0);
              NEON_sdot(auVar15,uVar7,1);
              uVar7 = SIMD_PIECE(auVar61,1);
              NEON_sdot(*pauVar31,uVar7,1);
              uVar7 = SIMD_PIECE(auVar57,2);
              auVar59 = NEON_sdot(*pauVar32,uVar7,1);
              uVar7 = SIMD_PIECE(auVar60,3);
              auVar61 = NEON_sdot(*pauVar33,uVar7,1);
            } while (pauVar52 != pauVar36);
            auVar57._0_4_ = auVar56._0_4_ + auVar58._0_4_;
            auVar57._4_4_ = auVar56._4_4_ + auVar58._4_4_;
            auVar57._8_4_ = auVar56._8_4_ + auVar58._8_4_;
            auVar57._12_4_ = auVar56._12_4_ + auVar58._12_4_;
            auVar60._0_4_ = auVar59._0_4_ + auVar61._0_4_;
            auVar60._4_4_ = auVar59._4_4_ + auVar61._4_4_;
            auVar60._8_4_ = auVar59._8_4_ + auVar61._8_4_;
            auVar60._12_4_ = auVar59._12_4_ + auVar61._12_4_;
            auVar59 = NEON_scvtf(auVar57,4);
            auVar61 = NEON_scvtf(auVar60,4);
            fVar62 = *pfVar39;
            fVar63 = pfVar39[1];
            fVar64 = pfVar39[2];
            fVar65 = pfVar39[3];
            fVar11 = pfVar37[1];
            pfVar49 = pfVar37 + uVar55;
            fVar8 = *pfVar49;
            fVar12 = pfVar49[1];
            pfVar49 = pfVar49 + uVar55;
            fVar9 = *pfVar49;
            fVar13 = pfVar49[1];
            pfVar49 = pfVar49 + uVar55;
            fVar10 = *pfVar49;
            fVar14 = pfVar49[1];
            pfVar49 = pfVar49 + uVar55 * -3;
            *pfVar49 = *pfVar37 + fVar62 * auVar59._0_4_;
            pfVar49[1] = fVar11 + fVar62 * auVar61._0_4_;
            pfVar49 = pfVar49 + uVar55;
            *pfVar49 = fVar8 + fVar63 * auVar59._4_4_;
            pfVar49[1] = fVar12 + fVar63 * auVar61._4_4_;
            pfVar49 = pfVar49 + uVar55;
            *pfVar49 = fVar9 + fVar64 * auVar59._8_4_;
            pfVar49[1] = fVar13 + fVar64 * auVar61._8_4_;
            pfVar49[uVar55] = fVar10 + fVar65 * auVar59._12_4_;
            (pfVar49 + uVar55)[1] = fVar14 + fVar65 * auVar61._12_4_;
            uVar53 = uVar53 + 4;
            pfVar39 = pfVar39 + 4;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + lVar40 * 4);
            pfVar37 = pfVar37 + uVar55 * 4;
          } while (uVar53 < uVar2);
          pfVar45 = pfVar45 + 2;
        } while ((int)uVar51 < (int)param_2);
      }
    }
    free(__ptr_03);
  }
  else {
    __ptr_02 = malloc(uVar55 + 4);
    __dest_01 = __ptr_02;
    if (((ulong)__ptr_02 & 3) != 0) {
      __dest_01 = (void *)(((ulong)__ptr_02 & 0xfffffffffffffffc) + 4);
    }
    sVar1 = 0;
    if (uVar51 <= uVar53) {
      sVar1 = uVar53 - uVar51;
    }
    memset((void *)((long)__dest_01 + uVar51),0,sVar1);
    memcpy(__dest_01,param_9,uVar51);
    FUN_003c4650(param_1,param_2,param_3,__s,__dest_00,(ulong)uVar2,__dest,param_8,__dest_01,
                 param_10);
    free(__ptr_02);
  }
  memcpy(param_7,__dest,__n_00);
  free(__ptr_00);
  free(__ptr);
  free(__ptr_01);
  return;
}

