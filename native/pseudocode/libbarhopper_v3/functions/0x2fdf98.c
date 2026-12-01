// rea decompile_all
// name: FUN_002fdf98
// address: 0x2fdf98
// body: available
// range: 0x2fdf98-0x2fe557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdf98(long param_1,long param_2,undefined8 param_3,undefined8 param_4,int *param_5,
                 undefined8 param_6,undefined8 param_7,float *param_8,uint *param_9,float *param_10,
                 long param_11)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  int *piVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  float *pfVar24;
  long lVar25;
  float *pfVar26;
  undefined8 *puVar27;
  float *pfVar28;
  int *piVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  int local_98;
  int local_94;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  float *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar8 = param_11;
  pfVar28 = param_10;
  uVar1 = *param_9;
  uVar14 = (ulong)uVar1;
  if ((int)uVar1 < 6) {
    if (0 < (int)uVar1) {
      puVar16 = param_9 + 2;
      goto joined_r0x002fe014;
    }
    uVar18 = 1;
  }
  else {
    puVar16 = *(uint **)(param_9 + 2);
joined_r0x002fe014:
    if (uVar1 < 8) {
      uVar17 = 0;
      uVar18 = 1;
    }
    else {
      uVar17 = uVar14 & 0xfffffff8;
      puVar19 = puVar16 + 4;
      iVar30 = 1;
      iVar33 = 1;
      iVar34 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar37 = 1;
      iVar38 = 1;
      iVar39 = 1;
      uVar18 = uVar17;
      do {
        puVar10 = puVar19 + -4;
        puVar4 = puVar19 + -3;
        puVar5 = puVar19 + -2;
        puVar6 = puVar19 + -1;
        puVar2 = puVar19 + 2;
        uVar11 = *(undefined8 *)puVar19;
        uVar18 = uVar18 - 8;
        puVar19 = puVar19 + 8;
        iVar30 = *puVar10 * iVar30;
        iVar33 = *puVar4 * iVar33;
        iVar34 = *puVar5 * iVar34;
        iVar35 = *puVar6 * iVar35;
        iVar36 = (int)uVar11 * iVar36;
        iVar37 = (int)((ulong)uVar11 >> 0x20) * iVar37;
        iVar38 = (int)*(undefined8 *)puVar2 * iVar38;
        iVar39 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar39;
      } while (uVar18 != 0);
      uVar18 = (ulong)(uint)(iVar36 * iVar30 * iVar38 * iVar34 * iVar37 * iVar33 * iVar39 * iVar35);
      if (uVar17 == uVar14) goto LAB_002fe080;
    }
    lVar15 = uVar14 - uVar17;
    puVar16 = puVar16 + uVar17;
    do {
      lVar15 = lVar15 + -1;
      uVar18 = (ulong)(*puVar16 * (int)uVar18);
      puVar16 = puVar16 + 1;
    } while (lVar15 != 0);
  }
LAB_002fe080:
  local_78 = param_8;
  local_70 = param_6;
  uStack_68 = param_4;
  memset(param_10,0,-(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2);
  uVar1 = *param_9;
  uVar14 = (ulong)uVar1;
  puVar19 = param_9 + 2;
  puVar16 = *(uint **)puVar19;
  if ((int)uVar1 < 6) {
    puVar16 = puVar19;
  }
  uVar18 = (ulong)(uVar1 - 1);
  if ((int)uVar1 < 1) {
    uVar12 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar22 = 0;
      uVar12 = 1;
    }
    else {
      uVar17 = 0;
      uVar22 = uVar14 & 0xfffffffe;
      puVar10 = puVar16 + 1;
      iVar30 = 1;
      iVar33 = 1;
      uVar23 = uVar18;
      do {
        if (uVar23 == 0) {
          uVar12 = 1;
          if ((uVar17 | 1) != uVar18) goto LAB_002fe0ec;
LAB_002fe134:
          uVar13 = 1;
        }
        else {
          uVar12 = puVar10[-1];
          if ((uVar17 | 1) == uVar18) goto LAB_002fe134;
LAB_002fe0ec:
          uVar13 = *puVar10;
        }
        uVar17 = uVar17 + 2;
        iVar30 = uVar12 * iVar30;
        iVar33 = uVar13 * iVar33;
        puVar10 = puVar10 + 2;
        uVar23 = uVar23 - 2;
      } while (uVar17 != uVar22);
      uVar12 = iVar33 * iVar30;
      if (uVar22 == uVar14) goto LAB_002fe148;
    }
    lVar25 = uVar14 - uVar22;
    puVar16 = puVar16 + uVar22;
    lVar15 = uVar18 - uVar22;
    do {
      if (lVar15 == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = *puVar16;
      }
      uVar12 = uVar13 * uVar12;
      lVar25 = lVar25 + -1;
      puVar16 = puVar16 + 1;
      lVar15 = lVar15 + -1;
    } while (lVar25 != 0);
  }
LAB_002fe148:
  uVar13 = *(uint *)(lVar8 + 0x1c);
  if ((int)uVar12 <= (int)*(uint *)(lVar8 + 0x1c)) {
    uVar13 = uVar12;
  }
  if ((int)uVar13 < 2) {
    fVar31 = *(float *)(param_2 + 0x1c);
    fVar32 = *(float *)(param_2 + 0x20);
    puVar16 = *(uint **)puVar19;
    if ((int)uVar1 < 6) {
      puVar16 = puVar19;
    }
    iVar30 = *param_5;
    piVar29 = param_5 + 2;
    piVar20 = *(int **)piVar29;
    uVar1 = *(uint *)((long)puVar16 +
                     (-(ulong)(uVar1 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2));
    piVar3 = piVar20;
    piVar7 = piVar20 + 1;
    if (iVar30 < 6) {
      piVar3 = piVar29;
      piVar7 = param_5 + 3;
    }
    if (iVar30 < 6) {
      piVar20 = piVar29;
    }
    uVar13 = *(uint *)((long)piVar3 +
                      (-(ulong)(iVar30 - 2U >> 0x1f) & 0xfffffffc00000000 |
                      (ulong)(iVar30 - 2U) << 2));
    if ((int)uVar13 <= (int)uVar1) {
      uVar1 = uVar13;
    }
    thunk_FUN_003cabb0(param_6,*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 4,
                       *(long *)(*(long *)(param_1 + 0x10) + 0x28) + 4,*piVar20,*piVar7,param_4,
                       uVar12,pfVar28);
    if ((0 < (int)uVar12) && (0 < (int)uVar1)) {
      uVar18 = (ulong)uVar1;
      uVar14 = 0;
      if (param_8 == (float *)0x0) {
        do {
          if (3 < uVar1) {
            uVar17 = uVar18 & 0xfffffffc;
            pfVar21 = pfVar28;
            do {
              uVar17 = uVar17 - 4;
              fVar40 = *pfVar21 + 0.0;
              fVar41 = pfVar21[1] + 0.0;
              fVar42 = pfVar21[2] + 0.0;
              fVar43 = pfVar21[3] + 0.0;
              fVar40 = (float)((uint)fVar40 ^
                              ((uint)fVar40 ^ (uint)fVar31) & -(uint)(fVar40 < fVar31));
              fVar41 = (float)((uint)fVar41 ^
                              ((uint)fVar41 ^ (uint)fVar31) & -(uint)(fVar41 < fVar31));
              fVar42 = (float)((uint)fVar42 ^
                              ((uint)fVar42 ^ (uint)fVar31) & -(uint)(fVar42 < fVar31));
              fVar43 = (float)((uint)fVar43 ^
                              ((uint)fVar43 ^ (uint)fVar31) & -(uint)(fVar43 < fVar31));
              pfVar21[2] = (float)((uint)fVar42 ^
                                  ((uint)fVar42 ^ (uint)fVar32) & -(uint)(fVar32 < fVar42));
              pfVar21[3] = (float)((uint)fVar43 ^
                                  ((uint)fVar43 ^ (uint)fVar32) & -(uint)(fVar32 < fVar43));
              *pfVar21 = (float)((uint)fVar40 ^
                                ((uint)fVar40 ^ (uint)fVar32) & -(uint)(fVar32 < fVar40));
              pfVar21[1] = (float)((uint)fVar41 ^
                                  ((uint)fVar41 ^ (uint)fVar32) & -(uint)(fVar32 < fVar41));
              pfVar21 = pfVar21 + 4;
              uVar23 = uVar18 & 0xfffffffc;
              if (uVar17 == 0) goto joined_r0x002fe524;
            } while( true );
          }
          uVar23 = 0;
          do {
            fVar40 = fVar31;
            if (fVar31 <= pfVar28[uVar23] + 0.0) {
              fVar40 = pfVar28[uVar23] + 0.0;
            }
            fVar41 = fVar32;
            if (fVar40 <= fVar32) {
              fVar41 = fVar40;
            }
            pfVar28[uVar23] = fVar41;
            uVar23 = uVar23 + 1;
joined_r0x002fe524:
          } while (uVar23 != uVar18);
          uVar14 = uVar14 + 1;
          pfVar28 = pfVar28 + uVar18;
        } while (uVar14 != uVar12);
      }
      else {
        pfVar21 = pfVar28;
        do {
          if (uVar1 < 4) {
            uVar23 = 0;
          }
          else {
            if ((param_8 + uVar18 <= pfVar28 + uVar14 * uVar18) ||
               (pfVar28 + uVar14 * uVar18 + uVar18 <= param_8)) {
              uVar17 = uVar18 & 0xfffffffc;
              pfVar24 = param_8;
              pfVar26 = pfVar21;
              do {
                uVar17 = uVar17 - 4;
                fVar40 = *pfVar26 + (float)*(undefined8 *)pfVar24;
                fVar41 = pfVar26[1] + (float)((ulong)*(undefined8 *)pfVar24 >> 0x20);
                fVar42 = pfVar26[2] + (float)*(undefined8 *)(pfVar24 + 2);
                fVar43 = pfVar26[3] + (float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20);
                fVar40 = (float)((uint)fVar40 ^
                                ((uint)fVar40 ^ (uint)fVar31) & -(uint)(fVar40 < fVar31));
                fVar41 = (float)((uint)fVar41 ^
                                ((uint)fVar41 ^ (uint)fVar31) & -(uint)(fVar41 < fVar31));
                fVar42 = (float)((uint)fVar42 ^
                                ((uint)fVar42 ^ (uint)fVar31) & -(uint)(fVar42 < fVar31));
                fVar43 = (float)((uint)fVar43 ^
                                ((uint)fVar43 ^ (uint)fVar31) & -(uint)(fVar43 < fVar31));
                pfVar26[2] = (float)((uint)fVar42 ^
                                    ((uint)fVar42 ^ (uint)fVar32) & -(uint)(fVar32 < fVar42));
                pfVar26[3] = (float)((uint)fVar43 ^
                                    ((uint)fVar43 ^ (uint)fVar32) & -(uint)(fVar32 < fVar43));
                *pfVar26 = (float)((uint)fVar40 ^
                                  ((uint)fVar40 ^ (uint)fVar32) & -(uint)(fVar32 < fVar40));
                pfVar26[1] = (float)((uint)fVar41 ^
                                    ((uint)fVar41 ^ (uint)fVar32) & -(uint)(fVar32 < fVar41));
                pfVar24 = pfVar24 + 4;
                pfVar26 = pfVar26 + 4;
                uVar23 = uVar18 & 0xfffffffc;
                if (uVar17 == 0) goto joined_r0x002fe2ac;
              } while( true );
            }
            uVar23 = 0;
          }
          do {
            fVar40 = fVar31;
            if (fVar31 <= pfVar21[uVar23] + param_8[uVar23]) {
              fVar40 = pfVar21[uVar23] + param_8[uVar23];
            }
            fVar41 = fVar32;
            if (fVar40 <= fVar32) {
              fVar41 = fVar40;
            }
            pfVar21[uVar23] = fVar41;
            uVar23 = uVar23 + 1;
joined_r0x002fe2ac:
          } while (uVar23 != uVar18);
          uVar14 = uVar14 + 1;
          pfVar21 = pfVar21 + uVar18;
        } while (uVar14 != uVar12);
      }
    }
  }
  else {
    local_88 = (undefined8 *)FUN_004855e0((ulong)uVar13 * 0x68);
    local_94 = 0;
    local_80 = local_88 + (ulong)uVar13 * 0xd;
    iVar30 = 0;
    if (uVar13 != 0) {
      iVar30 = (int)uVar12 / (int)uVar13;
    }
    iVar33 = 0;
    local_90 = local_88;
    while( true ) {
      local_98 = iVar30 + local_94;
      if (iVar33 < (int)(uVar12 - iVar30 * uVar13)) {
        local_98 = local_98 + 1;
      }
      if (local_88 < local_80) {
        *(int *)(local_88 + 0xb) = local_94;
        *(int *)((long)local_88 + 0x5c) = local_98;
        local_88[4] = uStack_68;
        local_88[5] = param_5;
        *local_88 = &PTR_FUN_004960a8;
        local_88[1] = param_1;
        local_88[2] = param_2;
        local_88[3] = param_3;
        local_88[0xc] = lVar8;
        local_88[6] = local_70;
        local_88[7] = param_7;
        local_88[8] = local_78;
        local_88[9] = param_9;
        local_88[10] = param_10;
        puVar27 = local_90;
        local_88 = local_88 + 0xd;
      }
      else {
        FUN_002fe854(&local_90,param_1,param_2,param_3,&uStack_68,param_5,&local_70,param_7,
                     &local_78,param_9,&param_10,&local_94,&local_98,lVar8);
        puVar27 = local_90;
      }
      local_94 = local_98;
      local_90 = puVar27;
      if (uVar13 - 1 == iVar33) break;
      iVar33 = iVar33 + 1;
    }
    uVar14 = (long)local_88 - (long)puVar27;
    uVar11 = FUN_003cd6d8(*(undefined8 *)(lVar8 + 8));
    FUN_003d83ec(uVar11,(int)(uVar14 >> 3) * -0x3b13b13b,0x68,puVar27);
    puVar9 = local_90;
    puVar27 = local_88;
    if (local_90 != (undefined8 *)0x0) {
      while (puVar27 != puVar9) {
        puVar27 = puVar27 + -0xd;
        (**(code **)*puVar27)(puVar27);
      }
      local_88 = puVar9;
      free(local_90);
    }
  }
  return;
}

