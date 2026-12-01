// rea decompile_all
// name: FUN_003c58ec
// address: 0x3c58ec
// body: available
// range: 0x3c58ec-0x3c5e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c59cc to 0x3c41ec FUN_003c41ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c5c08 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c5d08 to 0x3c4650 FUN_003c4650 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c58ec(undefined8 *param_1,uint param_2,ulong param_3,long param_4,long param_5,
                 uint param_6,float *param_7,long param_8,long param_9,void *param_10)

{
  uint uVar1;
  uint uVar2;
  void *__dest;
  float fVar3;
  int iVar4;
  int iVar5;
  unkbyte10 Var6;
  byte bVar7;
  int iVar8;
  void *__ptr;
  void *__ptr_00;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  int iVar13;
  ulong uVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  size_t sVar19;
  float *pfVar20;
  ulong uVar21;
  size_t __n;
  undefined8 *__dest_00;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 *local_d0;
  
  if (((DAT_004ae030 & 1) == 0) && (iVar8 = FUN_00488f74(&DAT_004ae030), iVar8 != 0)) {
    bVar7 = FUN_003cd224();
    DAT_004ae028 = bVar7 & 1;
    FUN_004890d0(&DAT_004ae030);
  }
  uVar10 = (uint)param_3;
  if ((((int)param_6 <= (int)param_2) && ((param_3 & 0xf) == 0 && (param_2 & 1) == 0)) &&
     (DAT_004ae028 != 0)) {
    if ((param_6 & 3) == 0) {
      FUN_003c4650(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    if ((0x3fff < (int)(uVar10 * param_2)) && (1 < (int)param_6)) {
      FUN_003c41ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
  }
  __n = (size_t)(int)uVar10;
  if ((param_3 & 3) == 0) {
    local_d0 = (undefined8 *)0x0;
    __dest_00 = (undefined8 *)0x0;
  }
  else {
    local_d0 = malloc(__n + 4);
    __dest_00 = local_d0;
    if (((ulong)local_d0 & 3) != 0) {
      __dest_00 = (undefined8 *)(((ulong)local_d0 & 0xfffffffffffffffc) + 4);
    }
  }
  __ptr = malloc(__n + 4);
  uVar1 = uVar10 & 0xfffffff0;
  __dest = __ptr;
  if (((ulong)__ptr & 3) != 0) {
    __dest = (void *)(((ulong)__ptr & 0xfffffffffffffffc) + 4);
  }
  uVar2 = uVar10 & 0xfffffff8;
  __ptr_00 = param_10;
  if ((param_10 == (void *)0x0) &&
     (__ptr_00 = malloc(-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2),
     0 < (int)param_2)) {
    if ((int)uVar1 < 1) {
      uVar14 = 0;
      if ((param_3 & 0xfffffff8) == 0 || (int)uVar2 < 0) {
        puVar9 = param_1;
        do {
          iVar8 = 0;
          if (0 < (int)uVar10) {
            uVar21 = 0;
            iVar8 = 0;
            do {
              pcVar12 = (char *)((long)puVar9 + uVar21);
              uVar21 = uVar21 + 1;
              iVar8 = iVar8 + *pcVar12;
            } while ((param_3 & 0xffffffff) != uVar21);
          }
          *(int *)((long)__ptr_00 + uVar14 * 4) = iVar8;
          uVar14 = uVar14 + 1;
          puVar9 = (undefined8 *)((long)puVar9 + __n);
        } while (uVar14 != param_2);
      }
      else {
        puVar9 = param_1;
        do {
          uVar22 = *puVar9;
          iVar8 = (int)(short)(char)uVar22 + (int)(short)(char)((ulong)uVar22 >> 8) +
                  (int)(short)(char)((ulong)uVar22 >> 0x10) +
                  (int)(short)(char)((ulong)uVar22 >> 0x18) +
                  (int)(short)(char)((ulong)uVar22 >> 0x20) +
                  (int)(short)(char)((ulong)uVar22 >> 0x28) +
                  (int)(short)(char)((ulong)uVar22 >> 0x30) +
                  (int)(short)(char)((ulong)uVar22 >> 0x38);
          if (8 < (int)uVar10) {
            uVar21 = 8;
            do {
              pcVar12 = (char *)((long)puVar9 + uVar21);
              uVar21 = uVar21 + 1;
              iVar8 = iVar8 + *pcVar12;
            } while ((param_3 & 0xffffffff) != uVar21);
          }
          *(int *)((long)__ptr_00 + uVar14 * 4) = iVar8;
          uVar14 = uVar14 + 1;
          puVar9 = (undefined8 *)((long)puVar9 + __n);
        } while (uVar14 != param_2);
      }
    }
    else {
      uVar14 = 0;
      puVar9 = param_1;
      do {
        uVar21 = 0;
        iVar8 = 0;
        iVar13 = 0;
        iVar4 = 0;
        iVar5 = 0;
        do {
          uVar22 = *(undefined8 *)((long)((long)puVar9 + uVar21) + 8);
          Var6 = *(unkbyte10 *)((long)puVar9 + uVar21);
          uVar21 = uVar21 + 0x10;
          iVar8 = iVar8 + (int)(short)((short)(char)Var6 + (short)(char)((unkuint10)Var6 >> 8)) +
                          (int)(short)((short)(char)((unkuint10)Var6 >> 0x10) +
                                      (short)(char)((unkuint10)Var6 >> 0x18));
          iVar13 = iVar13 + (int)(short)((short)(char)((unkuint10)Var6 >> 0x20) +
                                        (short)(char)((unkuint10)Var6 >> 0x28)) +
                            (int)(short)((short)(char)((unkuint10)Var6 >> 0x30) +
                                        (short)(char)((unkuint10)Var6 >> 0x38));
          iVar4 = iVar4 + (int)(short)((short)(char)((unkuint10)Var6 >> 0x40) +
                                      (short)(char)((unkuint10)Var6 >> 0x48)) +
                          (int)(short)((short)(char)((ulong)uVar22 >> 0x10) +
                                      (short)(char)((ulong)uVar22 >> 0x18));
          iVar5 = iVar5 + (int)(short)((short)(char)((ulong)uVar22 >> 0x20) +
                                      (short)(char)((ulong)uVar22 >> 0x28)) +
                          (int)(short)((short)(char)((ulong)uVar22 >> 0x30) +
                                      (short)(char)((ulong)uVar22 >> 0x38));
        } while (uVar21 < uVar1);
        iVar18 = (int)uVar21;
        if (iVar18 < (int)uVar2) {
          uVar22 = *(undefined8 *)((long)puVar9 + uVar21);
          iVar18 = iVar18 + 8;
          iVar8 = iVar8 + (int)(short)(char)uVar22 + (int)(short)(char)((ulong)uVar22 >> 8);
          iVar13 = iVar13 + (int)(short)(char)((ulong)uVar22 >> 0x10) +
                            (int)(short)(char)((ulong)uVar22 >> 0x18);
          iVar4 = iVar4 + (int)(short)(char)((ulong)uVar22 >> 0x20) +
                          (int)(short)(char)((ulong)uVar22 >> 0x28);
          iVar5 = iVar5 + (int)(short)(char)((ulong)uVar22 >> 0x30) +
                          (int)(short)(char)((ulong)uVar22 >> 0x38);
        }
        iVar8 = iVar8 + iVar13 + iVar4 + iVar5;
        if (iVar18 < (int)uVar10) {
          sVar19 = (size_t)iVar18;
          do {
            pcVar12 = (char *)((long)puVar9 + sVar19);
            sVar19 = sVar19 + 1;
            iVar8 = iVar8 + *pcVar12;
          } while (__n != sVar19);
        }
        *(int *)((long)__ptr_00 + uVar14 * 4) = iVar8;
        uVar14 = uVar14 + 1;
        puVar9 = (undefined8 *)((long)puVar9 + __n);
      } while (uVar14 != param_2);
    }
  }
  if (0 < (int)param_6) {
    uVar14 = 0;
    do {
      fVar26 = *(float *)(param_5 + uVar14 * 4);
      iVar8 = *(int *)(param_9 + uVar14 * 4);
      memcpy(__dest,(void *)(param_4 + (long)(int)uVar14 * __n),__n);
      if (0 < (int)param_2) {
        uVar21 = 0;
        pfVar20 = param_7;
        do {
          puVar9 = (undefined8 *)((long)param_1 + (long)(int)uVar21 * __n);
          if ((param_3 & 3) != 0) {
            memcpy(__dest_00,puVar9,__n);
            puVar9 = __dest_00;
          }
          fVar3 = fVar26;
          if (param_8 != 0) {
            fVar3 = fVar26 * *(float *)(param_8 + uVar21 * 4);
          }
          Hint_Prefetch(puVar9,0,0,0);
          if ((int)uVar1 < 1) {
            uVar11 = 0;
            iVar13 = 0;
            iVar4 = 0;
            iVar5 = 0;
            iVar18 = 0;
            if (0 < (int)uVar2) goto LAB_003c5b80;
          }
          else {
            uVar11 = 0;
            iVar13 = 0;
            iVar4 = 0;
            iVar5 = 0;
            iVar18 = 0;
            do {
              uVar24 = ((undefined8 *)((long)__dest + uVar11))[1];
              uVar22 = *(undefined8 *)((long)__dest + uVar11);
              uVar25 = ((undefined8 *)((long)puVar9 + uVar11))[1];
              uVar23 = *(undefined8 *)((long)puVar9 + uVar11);
              uVar11 = uVar11 + 0x10;
              iVar13 = iVar13 + (int)(short)((short)(char)uVar22 * (short)(char)uVar23 +
                                            (short)(char)uVar24 * (short)(char)uVar25) +
                                (int)(short)((short)(char)((ulong)uVar22 >> 8) *
                                             (short)(char)((ulong)uVar23 >> 8) +
                                            (short)(char)((ulong)uVar24 >> 8) *
                                            (short)(char)((ulong)uVar25 >> 8));
              iVar4 = iVar4 + (int)(short)((short)(char)((ulong)uVar22 >> 0x10) *
                                           (short)(char)((ulong)uVar23 >> 0x10) +
                                          (short)(char)((ulong)uVar24 >> 0x10) *
                                          (short)(char)((ulong)uVar25 >> 0x10)) +
                              (int)(short)((short)(char)((ulong)uVar22 >> 0x18) *
                                           (short)(char)((ulong)uVar23 >> 0x18) +
                                          (short)(char)((ulong)uVar24 >> 0x18) *
                                          (short)(char)((ulong)uVar25 >> 0x18));
              iVar5 = iVar5 + (int)(short)((short)(char)((ulong)uVar22 >> 0x20) *
                                           (short)(char)((ulong)uVar23 >> 0x20) +
                                          (short)(char)((ulong)uVar24 >> 0x20) *
                                          (short)(char)((ulong)uVar25 >> 0x20)) +
                              (int)(short)((short)(char)((ulong)uVar22 >> 0x28) *
                                           (short)(char)((ulong)uVar23 >> 0x28) +
                                          (short)(char)((ulong)uVar24 >> 0x28) *
                                          (short)(char)((ulong)uVar25 >> 0x28));
              iVar18 = iVar18 + (int)(short)((short)(char)((ulong)uVar22 >> 0x30) *
                                             (short)(char)((ulong)uVar23 >> 0x30) +
                                            (short)(char)((ulong)uVar24 >> 0x30) *
                                            (short)(char)((ulong)uVar25 >> 0x30)) +
                                (int)(short)((short)(char)((ulong)uVar22 >> 0x38) *
                                             (short)(char)((ulong)uVar23 >> 0x38) +
                                            (short)(char)((ulong)uVar24 >> 0x38) *
                                            (short)(char)((ulong)uVar25 >> 0x38));
            } while ((long)uVar11 < (long)(int)uVar1);
            if ((int)uVar11 < (int)uVar2) {
LAB_003c5b80:
              uVar22 = *(undefined8 *)((long)__dest + (uVar11 & 0xffffffff));
              uVar24 = *(undefined8 *)((long)puVar9 + (uVar11 & 0xffffffff));
              uVar11 = (ulong)((uint)uVar11 | 8);
              iVar13 = iVar13 + (int)(short)((short)(char)uVar22 * (short)(char)uVar24) +
                                (int)(short)((short)(char)((ulong)uVar22 >> 8) *
                                            (short)(char)((ulong)uVar24 >> 8));
              iVar4 = iVar4 + (int)(short)((short)(char)((ulong)uVar22 >> 0x10) *
                                          (short)(char)((ulong)uVar24 >> 0x10)) +
                              (int)(short)((short)(char)((ulong)uVar22 >> 0x18) *
                                          (short)(char)((ulong)uVar24 >> 0x18));
              iVar5 = iVar5 + (int)(short)((short)(char)((ulong)uVar22 >> 0x20) *
                                          (short)(char)((ulong)uVar24 >> 0x20)) +
                              (int)(short)((short)(char)((ulong)uVar22 >> 0x28) *
                                          (short)(char)((ulong)uVar24 >> 0x28));
              iVar18 = iVar18 + (int)(short)((short)(char)((ulong)uVar22 >> 0x30) *
                                            (short)(char)((ulong)uVar24 >> 0x30)) +
                                (int)(short)((short)(char)((ulong)uVar22 >> 0x38) *
                                            (short)(char)((ulong)uVar24 >> 0x38));
            }
          }
          iVar13 = iVar13 + iVar4 + iVar5 + iVar18;
          if ((int)uVar11 < (int)uVar10) {
            lVar16 = (long)(int)uVar11;
            lVar17 = __n - lVar16;
            pcVar12 = (char *)((long)puVar9 + lVar16);
            pcVar15 = (char *)((long)__dest + lVar16);
            do {
              lVar17 = lVar17 + -1;
              iVar13 = iVar13 + (int)*pcVar15 * (int)*pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar15 = pcVar15 + 1;
            } while (lVar17 != 0);
          }
          lVar17 = uVar21 * 4;
          uVar21 = uVar21 + 1;
          param_7 = pfVar20 + 1;
          *pfVar20 = *pfVar20 + fVar3 * (float)(iVar13 - *(int *)((long)__ptr_00 + lVar17) * iVar8);
          pfVar20 = param_7;
        } while (uVar21 != param_2);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_6);
  }
  if (param_10 == (void *)0x0) {
    free(__ptr_00);
  }
  if ((param_3 & 3) != 0) {
    free(local_d0);
  }
  free(__ptr);
  return;
}

