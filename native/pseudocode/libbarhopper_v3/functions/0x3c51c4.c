// rea decompile_all
// name: FUN_003c51c4
// address: 0x3c51c4
// body: available
// range: 0x3c51c4-0x3c56bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c5690 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c51c4(long param_1,uint param_2,uint param_3,long param_4,float *param_5,uint param_6,
                 float *param_7)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  byte bVar17;
  undefined1 (*__ptr) [16];
  void *__src;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  float *pfVar20;
  undefined1 (*pauVar21) [16];
  float *pfVar22;
  uint uVar23;
  ulong uVar24;
  char *pcVar25;
  ulong uVar26;
  char *pcVar27;
  long lVar28;
  long lVar29;
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined4 *puVar33;
  ulong uVar34;
  ulong uVar35;
  float *pfVar36;
  long lVar37;
  size_t __n;
  void *__dest;
  int iVar38;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  void *local_d0;
  
  uVar34 = (ulong)param_6;
  if (((DAT_004ae030 & 1) == 0) && (iVar38 = FUN_00488f74(&DAT_004ae030), iVar38 != 0)) {
    bVar17 = FUN_003cd224();
    DAT_004ae028 = bVar17 & 1;
    FUN_004890d0(&DAT_004ae030);
  }
  if ((((int)param_6 <= (int)param_2) && ((param_3 & 0xf) == 0 && (param_2 & 1) == 0)) &&
     (DAT_004ae028 != 0)) {
    if ((param_6 & 3) == 0) {
      __ptr = malloc((long)(int)(param_6 * param_3) + 4);
      pauVar1 = __ptr;
      if (((ulong)__ptr & 3) != 0) {
        pauVar1 = (undefined1 (*) [16])(((ulong)__ptr & 0xfffffffffffffffc) + 4);
      }
      if (0 < (int)param_6) {
        uVar26 = 0;
        lVar29 = (long)(int)param_3;
        do {
          lVar28 = uVar26 * lVar29;
          if (((uint)uVar26 | 1) * param_3 != (int)lVar28) {
            pauVar30 = (undefined1 (*) [16])(param_4 + (uVar26 | 1) * lVar29);
            pauVar31 = (undefined1 (*) [16])(param_4 + (uVar26 | 3) * lVar29);
            pauVar32 = (undefined1 (*) [16])(param_4 + (uVar26 | 2) * lVar29);
            pauVar21 = (undefined1 (*) [16])(param_4 + lVar28);
            puVar33 = (undefined4 *)(*pauVar1 + lVar28);
            pauVar19 = pauVar30;
            do {
              puVar13 = *pauVar21;
              uVar2 = *(undefined4 *)(*pauVar21 + 4);
              uVar11 = *(undefined4 *)(*pauVar21 + 8);
              uVar12 = *(undefined4 *)(*pauVar21 + 0xc);
              pauVar21 = pauVar21 + 1;
              auVar47 = *pauVar19;
              pauVar19 = pauVar19 + 1;
              auVar49 = *pauVar32;
              pauVar32 = pauVar32 + 1;
              auVar40 = *pauVar31;
              pauVar31 = pauVar31 + 1;
              *puVar33 = *(undefined4 *)puVar13;
              puVar33[1] = auVar47._0_4_;
              puVar33[2] = auVar49._0_4_;
              puVar33[3] = auVar40._0_4_;
              puVar33[4] = uVar2;
              puVar33[5] = auVar47._4_4_;
              puVar33[6] = auVar49._4_4_;
              puVar33[7] = auVar40._4_4_;
              puVar33[8] = uVar11;
              puVar33[9] = auVar47._8_4_;
              puVar33[10] = auVar49._8_4_;
              puVar33[0xb] = auVar40._8_4_;
              puVar33[0xc] = uVar12;
              puVar33[0xd] = auVar47._12_4_;
              puVar33[0xe] = auVar49._12_4_;
              puVar33[0xf] = auVar40._12_4_;
              puVar33 = puVar33 + 0x10;
            } while (pauVar21 != pauVar30);
          }
          uVar26 = uVar26 + 4;
        } while (uVar26 < uVar34);
        if (0 < (int)param_2) {
          uVar35 = (ulong)param_2;
          uVar26 = 0;
          do {
            iVar38 = (int)uVar26;
            uVar18 = uVar26 | 1;
            uVar26 = uVar26 + 2;
            uVar24 = 0;
            pauVar19 = (undefined1 (*) [16])(param_1 + uVar18 * lVar29);
            pfVar20 = param_7;
            pauVar21 = pauVar1;
            pfVar22 = param_5;
            do {
              pauVar32 = pauVar21;
              lVar28 = param_1 + (long)(int)uVar26 * (long)(int)param_3;
              pauVar31 = pauVar19;
              lVar37 = param_1 + (long)(iVar38 + 3) * (long)(int)param_3;
              pauVar30 = (undefined1 (*) [16])(param_1 + (long)iVar38 * (long)(int)param_3);
              do {
                auVar48 = *pauVar30;
                auVar40 = *pauVar30;
                auVar49 = *pauVar30;
                auVar47 = *pauVar30;
                pauVar30 = pauVar30 + 1;
                Hint_Prefetch(lVar28,0,0,1);
                Hint_Prefetch(lVar37,0,0,1);
                auVar10 = *pauVar32;
                pauVar14 = pauVar32 + 1;
                uVar2 = SIMD_PIECE(auVar47,0);
                NEON_sdot(*pauVar32,uVar2,1);
                pauVar15 = pauVar32 + 2;
                uVar2 = SIMD_PIECE(auVar49,1);
                NEON_sdot(*pauVar14,uVar2,1);
                pauVar16 = pauVar32 + 3;
                uVar2 = SIMD_PIECE(auVar40,2);
                auVar39 = NEON_sdot(*pauVar15,uVar2,1);
                pauVar32 = pauVar32 + 4;
                uVar2 = SIMD_PIECE(auVar48,3);
                auVar45 = NEON_sdot(*pauVar16,uVar2,1);
                lVar28 = lVar28 + 0x10;
                lVar37 = lVar37 + 0x10;
                auVar48 = *pauVar31;
                auVar40 = *pauVar31;
                auVar49 = *pauVar31;
                auVar47 = *pauVar31;
                pauVar31 = pauVar31 + 1;
                uVar2 = SIMD_PIECE(auVar47,0);
                NEON_sdot(auVar10,uVar2,1);
                uVar2 = SIMD_PIECE(auVar49,1);
                NEON_sdot(*pauVar14,uVar2,1);
                uVar2 = SIMD_PIECE(auVar40,2);
                auVar47 = NEON_sdot(*pauVar15,uVar2,1);
                uVar2 = SIMD_PIECE(auVar48,3);
                auVar49 = NEON_sdot(*pauVar16,uVar2,1);
              } while (pauVar30 != pauVar19);
              auVar40._0_4_ = auVar39._0_4_ + auVar45._0_4_;
              auVar40._4_4_ = auVar39._4_4_ + auVar45._4_4_;
              auVar40._8_4_ = auVar39._8_4_ + auVar45._8_4_;
              auVar40._12_4_ = auVar39._12_4_ + auVar45._12_4_;
              auVar48._0_4_ = auVar47._0_4_ + auVar49._0_4_;
              auVar48._4_4_ = auVar47._4_4_ + auVar49._4_4_;
              auVar48._8_4_ = auVar47._8_4_ + auVar49._8_4_;
              auVar48._12_4_ = auVar47._12_4_ + auVar49._12_4_;
              auVar47 = NEON_scvtf(auVar40,4);
              auVar49 = NEON_scvtf(auVar48,4);
              fVar50 = *pfVar22;
              fVar51 = pfVar22[1];
              fVar52 = pfVar22[2];
              fVar53 = pfVar22[3];
              fVar6 = pfVar20[1];
              pfVar36 = pfVar20 + uVar35;
              fVar3 = *pfVar36;
              fVar7 = pfVar36[1];
              pfVar36 = pfVar36 + uVar35;
              fVar4 = *pfVar36;
              fVar8 = pfVar36[1];
              pfVar36 = pfVar36 + uVar35;
              fVar5 = *pfVar36;
              fVar9 = pfVar36[1];
              pfVar36 = pfVar36 + uVar35 * -3;
              *pfVar36 = *pfVar20 + fVar50 * auVar47._0_4_;
              pfVar36[1] = fVar6 + fVar50 * auVar49._0_4_;
              pfVar36 = pfVar36 + uVar35;
              *pfVar36 = fVar3 + fVar51 * auVar47._4_4_;
              pfVar36[1] = fVar7 + fVar51 * auVar49._4_4_;
              pfVar36 = pfVar36 + uVar35;
              *pfVar36 = fVar4 + fVar52 * auVar47._8_4_;
              pfVar36[1] = fVar8 + fVar52 * auVar49._8_4_;
              pfVar36[uVar35] = fVar5 + fVar53 * auVar47._12_4_;
              (pfVar36 + uVar35)[1] = fVar9 + fVar53 * auVar49._12_4_;
              uVar24 = uVar24 + 4;
              pfVar22 = pfVar22 + 4;
              pauVar21 = (undefined1 (*) [16])(*pauVar21 + lVar29 * 4);
              pfVar20 = pfVar20 + uVar35 * 4;
            } while (uVar24 < uVar34);
            param_7 = param_7 + 2;
          } while ((int)uVar26 < (int)param_2);
        }
      }
      goto LAB_003c5668;
    }
    if ((0x3fff < (int)(param_3 * param_2)) && (1 < (int)param_6)) {
      FUN_003c41ec(param_1,param_2,param_3,param_4,param_5,uVar34,param_7,0,0,0);
      return;
    }
  }
  __n = (size_t)(int)param_3;
  if ((param_3 & 3) == 0) {
    local_d0 = (void *)0x0;
    __dest = (void *)0x0;
  }
  else {
    local_d0 = malloc(__n + 4);
    __dest = local_d0;
    if (((ulong)local_d0 & 3) != 0) {
      __dest = (void *)(((ulong)local_d0 & 0xfffffffffffffffc) + 4);
    }
  }
  __ptr = malloc(__n + 4);
  pauVar1 = __ptr;
  if (((ulong)__ptr & 3) != 0) {
    pauVar1 = (undefined1 (*) [16])(((ulong)__ptr & 0xfffffffffffffffc) + 4);
  }
  if (0 < (int)param_6) {
    uVar26 = 0;
    do {
      fVar3 = param_5[uVar26];
      memcpy(pauVar1,(void *)(param_4 + (long)(int)uVar26 * (long)(int)param_3),__n);
      if (0 < (int)param_2) {
        uVar35 = 0;
        pfVar22 = param_7;
        do {
          __src = (void *)(param_1 + uVar35 * __n);
          if ((param_3 & 3) != 0) {
            memcpy(__dest,__src,__n);
            __src = __dest;
          }
          Hint_Prefetch(__src,0,0,0);
          if ((int)(param_3 & 0xfffffff0) < 1) {
            uVar24 = 0;
            iVar38 = 0;
            iVar41 = 0;
            iVar42 = 0;
            iVar43 = 0;
            if ((int)(param_3 & 0xfffffff8) < 1) goto LAB_003c53cc;
LAB_003c5410:
            uVar44 = *(undefined8 *)((long)*pauVar1 + (uVar24 & 0xffffffff));
            uVar46 = *(undefined8 *)((long)__src + (uVar24 & 0xffffffff));
            uVar23 = (uint)uVar24 | 8;
            iVar38 = iVar38 + (int)(short)((short)(char)uVar44 * (short)(char)uVar46) +
                              (int)(short)((short)(char)((ulong)uVar44 >> 8) *
                                          (short)(char)((ulong)uVar46 >> 8)) +
                     iVar41 + (int)(short)((short)(char)((ulong)uVar44 >> 0x10) *
                                          (short)(char)((ulong)uVar46 >> 0x10)) +
                              (int)(short)((short)(char)((ulong)uVar44 >> 0x18) *
                                          (short)(char)((ulong)uVar46 >> 0x18)) +
                     iVar42 + (int)(short)((short)(char)((ulong)uVar44 >> 0x20) *
                                          (short)(char)((ulong)uVar46 >> 0x20)) +
                              (int)(short)((short)(char)((ulong)uVar44 >> 0x28) *
                                          (short)(char)((ulong)uVar46 >> 0x28)) +
                     iVar43 + (int)(short)((short)(char)((ulong)uVar44 >> 0x30) *
                                          (short)(char)((ulong)uVar46 >> 0x30)) +
                              (int)(short)((short)(char)((ulong)uVar44 >> 0x38) *
                                          (short)(char)((ulong)uVar46 >> 0x38));
          }
          else {
            uVar24 = 0;
            iVar38 = 0;
            iVar41 = 0;
            iVar42 = 0;
            iVar43 = 0;
            do {
              pcVar25 = (char *)((long)*pauVar1 + uVar24);
              auVar47 = *(undefined1 (*) [16])((long)__src + uVar24);
              uVar24 = uVar24 + 0x10;
              iVar38 = iVar38 + (int)(short)((short)*pcVar25 * (short)auVar47[0] +
                                            (short)pcVar25[8] * (short)auVar47[8]) +
                                (int)(short)((short)pcVar25[1] * (short)auVar47[1] +
                                            (short)pcVar25[9] * (short)auVar47[9]);
              iVar41 = iVar41 + (int)(short)((short)pcVar25[2] * (short)auVar47[2] +
                                            (short)pcVar25[10] * (short)auVar47[10]) +
                                (int)(short)((short)pcVar25[3] * (short)auVar47[3] +
                                            (short)pcVar25[0xb] * (short)auVar47[0xb]);
              iVar42 = iVar42 + (int)(short)((short)pcVar25[4] * (short)auVar47[4] +
                                            (short)pcVar25[0xc] * (short)auVar47[0xc]) +
                                (int)(short)((short)pcVar25[5] * (short)auVar47[5] +
                                            (short)pcVar25[0xd] * (short)auVar47[0xd]);
              iVar43 = iVar43 + (int)(short)((short)pcVar25[6] * (short)auVar47[6] +
                                            (short)pcVar25[0xe] * (short)auVar47[0xe]) +
                                (int)(short)((short)pcVar25[7] * (short)auVar47[7] +
                                            (short)pcVar25[0xf] * (short)auVar47[0xf]);
            } while ((long)uVar24 < (long)(int)(param_3 & 0xfffffff0));
            if ((int)uVar24 < (int)(param_3 & 0xfffffff8)) goto LAB_003c5410;
LAB_003c53cc:
            iVar38 = iVar38 + iVar41 + iVar42 + iVar43;
            uVar23 = (uint)uVar24;
          }
          if ((int)uVar23 < (int)param_3) {
            lVar28 = (long)(int)uVar23;
            lVar29 = __n - lVar28;
            pcVar25 = (char *)((long)__src + lVar28);
            pcVar27 = (char *)((long)*pauVar1 + lVar28);
            do {
              lVar29 = lVar29 + -1;
              iVar38 = iVar38 + (int)*pcVar27 * (int)*pcVar25;
              pcVar25 = pcVar25 + 1;
              pcVar27 = pcVar27 + 1;
            } while (lVar29 != 0);
          }
          uVar35 = uVar35 + 1;
          param_7 = pfVar22 + 1;
          *pfVar22 = fVar3 * (float)iVar38 + *pfVar22;
          pfVar22 = param_7;
        } while (uVar35 != param_2);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar34);
  }
  if ((param_3 & 3) != 0) {
    free(local_d0);
  }
LAB_003c5668:
  free(__ptr);
  return;
}

