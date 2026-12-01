// rea decompile_all
// name: FUN_003e7974
// address: 0x3e7974
// body: available
// range: 0x3e7974-0x3e8877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e7974(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,int param_5,int param_6,
            uint param_7,uint param_8,int param_9,int param_10,int param_11,int param_12,
            uint param_13,ulong param_14,ulong param_15,ulong param_16,ulong param_17,
            float *param_18,float *param_19,uint param_20,undefined8 *param_21)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  ulong uVar19;
  long lVar20;
  undefined4 *puVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  float *pfVar29;
  void *__s;
  float fVar30;
  long lVar31;
  long lVar32;
  uint7 uVar33;
  long lVar34;
  uint7 uVar35;
  long lVar36;
  long lVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  uint7 uVar42;
  byte bVar43;
  byte bVar44;
  byte bVar46;
  byte bVar47;
  uint7 uVar45;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar60;
  undefined8 uVar59;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  undefined8 *local_110;
  int local_8c;
  undefined4 uStack_88;
  undefined3 uStack_84;
  undefined4 local_80;
  undefined2 local_7c;
  undefined4 uStack_78;
  undefined3 uStack_74;
  
  if ((DAT_004ae038 & 1) == 0) {
    __s = (void *)0x0;
    uVar28 = 1;
    goto LAB_003e79a8;
  }
  __s = (void *)0x0;
  uVar28 = 2;
  if ((param_7 == 0) || (param_8 == 0)) goto LAB_003e79a8;
  __s = (void *)0x0;
  uVar28 = 2;
  if ((param_9 == 0) || (param_10 == 0)) goto LAB_003e79a8;
  __s = (void *)0x0;
  uVar28 = 2;
  if ((((param_11 == 0) || (param_12 == 0)) || (param_13 == 0)) ||
     ((param_14 == 0 || (param_15 == 0)))) goto LAB_003e79a8;
  __s = (void *)0x0;
  uVar28 = 2;
  if (((float)param_2 <= (float)param_1) ||
     (((uVar15 = (ulong)param_13, param_16 < uVar15 * param_14 || (param_17 < uVar15 * param_15)) ||
      (NAN((float)param_2) || NAN((float)param_1))))) goto LAB_003e79a8;
  if ((param_14 != 1) && ((param_20 & 1) != 0)) {
    __s = (void *)0x0;
    uVar28 = 2;
    goto LAB_003e79a8;
  }
  bVar3 = param_8 != 3;
  bVar4 = param_7 != 3;
  bVar5 = param_11 != 1;
  bVar6 = param_12 != 1;
  if ((((((param_4 == 0 && param_3 == 0) && param_5 == 0) && param_6 == 0) && (param_7 == 1)) &&
      (param_8 == 1)) &&
     (((param_9 == 1 && (param_10 == 1)) && ((param_13 == 1 && ((param_20 >> 1 & 1) == 0)))))) {
    local_8c = 7;
LAB_003e7b70:
    puVar27 = (undefined8 *)0x0;
    bVar3 = false;
  }
  else {
    if ((((param_4 == 1) && (param_5 == 1)) &&
        ((param_6 == 1 &&
         (((param_3 == 1 &&
           (param_10 == 2 && (param_9 == 2 && (((!bVar4 && !bVar3) && !bVar5) && !bVar6)))) &&
          (param_13 == 1)))))) && ((param_20 >> 1 & 1) != 0)) {
      local_8c = 2;
      goto LAB_003e7b70;
    }
    if (((param_4 != 1) || (param_5 != 1)) ||
       ((((param_6 != 1 || ((param_3 != 1 || (param_10 != 1)))) ||
         (param_9 != 1 || (((bVar4 || bVar3) || bVar5) || bVar6))) ||
        (((param_15 != 1 || (param_14 != 1)) || ((param_20 >> 1 & 1) != 0)))))) {
      if ((((param_10 != 2 || (param_9 != 2 || (((bVar4 || bVar3) || bVar5) || bVar6))) ||
           (param_4 != 1)) || ((param_5 != 1 || ((1 < param_3 || (param_6 != 1)))))) ||
         ((param_15 != 1 || ((param_14 != 1 || ((param_20 >> 1 & 1) != 0)))))) {
        if (((param_4 != 2) ||
            (((((param_5 != 2 || (param_6 != 2)) || (param_3 != 2)) ||
              ((param_10 != 1 ||
               (param_9 != 1 || (((param_7 != 5 || param_8 != 5) || bVar5) || bVar6))))) ||
             (param_15 != 1)))) || ((param_14 != 1 || ((param_20 >> 1 & 1) != 0)))) {
          __s = (void *)0x0;
          uVar28 = 4;
          if ((param_10 != 2) ||
             (param_9 != 2 || (((param_7 != 5 || param_8 != 5) || bVar5) || bVar6)))
          goto LAB_003e79a8;
          __s = (void *)0x0;
          uVar28 = 4;
          if ((((param_4 != 2) || (param_5 != 2)) || (1 < param_3 - 1)) || (param_6 != 2))
          goto LAB_003e79a8;
          __s = (void *)0x0;
          uVar28 = 4;
          if (((param_15 != 1) || (param_14 != 1)) || ((param_20 >> 1 & 1) != 0)) goto LAB_003e79a8;
          local_8c = 3;
          puVar27 = &DAT_004af1d0;
          bVar3 = true;
        }
        else {
          local_8c = 3;
          bVar3 = true;
          puVar27 = &DAT_004af1c0;
        }
      }
      else {
        local_8c = 3;
        bVar3 = true;
        puVar27 = &DAT_004af1b0;
      }
    }
    else {
      local_8c = 3;
      bVar3 = true;
      puVar27 = &DAT_004af1a0;
    }
  }
  __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
  if (__s != (void *)0x0) {
    memset(__s,0,0x3a0);
    if (local_8c == 2) {
      uVar11 = (ulong)(byte)DAT_004af198;
      uVar24 = 0;
      if (uVar11 != 0) {
        uVar24 = param_15 / uVar11;
      }
      if (param_15 != uVar24 * uVar11) {
        uVar24 = uVar24 + 1;
      }
      lVar7 = (*DAT_004ae060)(DAT_004ae040,0x10,
                              uVar15 * ((ulong)param_8 * (ulong)param_7 * param_14 + 1) * uVar11 *
                              uVar24 * 4);
      *(long *)((long)__s + 0xc0) = lVar7;
      if (lVar7 != 0) {
        FUN_003f8a14(param_15,param_14,(byte)DAT_004af198,param_7,param_8,param_18,param_19,lVar7,0)
        ;
        uVar1 = DAT_004af198._1_1_;
        bVar38 = (byte)DAT_004af198;
        *(undefined8 *)((long)__s + 0x1b0) = DAT_004af190;
        *(undefined1 *)((long)__s + 0x1b8) = uVar1;
        *(byte *)((long)__s + 0x1b9) = bVar38;
        puVar21 = (undefined4 *)((long)__s + 0x1ba);
        *(undefined2 *)((long)__s + 0x1be) = local_7c;
        uStack_88 = local_80;
LAB_003e84cc:
        *puVar21 = uStack_88;
        *(uint *)((long)__s + 8) = param_3;
        *(int *)((long)__s + 0xc) = param_4;
        *(int *)((long)__s + 0x10) = param_5;
        *(int *)((long)__s + 0x14) = param_6;
        *(uint *)((long)__s + 0x18) = param_7;
        *(uint *)((long)__s + 0x1c) = param_8;
        *(int *)((long)__s + 0x20) = param_9;
        *(int *)((long)__s + 0x24) = param_10;
        *(int *)((long)__s + 0x28) = param_11;
        *(int *)((long)__s + 0x2c) = param_12;
        *(ulong *)((long)__s + 0x40) = param_14;
        *(ulong *)((long)__s + 0x48) = param_15;
        *(uint *)((long)__s + 0x30) = param_13;
        *(ulong *)((long)__s + 0x80) = param_16;
        *(ulong *)((long)__s + 0xb0) = param_17;
        if (bVar3) {
          FUN_003f9210(param_1,param_2,(long)__s + 0x160,0);
        }
        else {
          FUN_003f916c(param_1,param_2,(long)__s + 0x160);
        }
        *(undefined4 *)((long)__s + 0x390) = 0;
        *(int *)((long)__s + 0x1a8) = local_8c;
        *(undefined4 *)((long)__s + 0x1a0) = 0x18;
        *(uint *)((long)__s + 0x158) = param_20;
        *param_21 = __s;
        return 0;
      }
    }
    else if (local_8c == 3) {
      iVar2 = param_8 * param_7;
      lVar7 = (*DAT_004ae060)(DAT_004ae040,0x10,(ulong)((iVar2 + 1) * param_13) << 2);
      *(long *)((long)__s + 0xc0) = lVar7;
      if (lVar7 != 0) {
        if ((param_20 & 1) == 0) {
          FUN_003f8b68(iVar2,uVar15,param_18,param_19,lVar7,0);
        }
        else {
          FUN_003f8c48(iVar2,uVar15,param_18,param_19,lVar7,0);
        }
        uVar1 = *(undefined1 *)(puVar27 + 1);
        puVar21 = (undefined4 *)((long)__s + 0x1b9);
        *(undefined8 *)((long)__s + 0x1b0) = *puVar27;
        *(undefined1 *)((long)__s + 0x1b8) = uVar1;
        *(uint *)((long)__s + 0x1bc) = CONCAT31(uStack_84,uStack_88._3_1_);
        goto LAB_003e84cc;
      }
    }
    else {
      uVar15 = param_15 & 0xfffffffffffffffc;
      if (uVar15 == 0) {
        lVar17 = 0;
        lVar22 = 0;
        lVar7 = 0;
      }
      else {
        lVar7 = 0;
        lVar22 = 0;
        lVar17 = 0;
        uVar24 = 0;
        pfVar9 = param_18 + param_14 * 2;
        pfVar13 = param_18 + param_14;
        pfVar14 = param_18 + param_14 * 3;
        pfVar10 = param_18;
        do {
          if (3 < param_14) {
            lVar31 = 0;
            lVar26 = 0;
            lVar20 = 0;
            lVar8 = 0;
            lVar25 = 0;
            lVar36 = 0;
            lVar37 = 0;
            lVar32 = 0;
            lVar34 = 0;
            uVar11 = param_14 & 0xfffffffffffffffc;
            pfVar12 = pfVar10;
            do {
              pfVar18 = pfVar12 + param_14;
              pfVar23 = pfVar18 + param_14;
              uVar28 = *(undefined8 *)(pfVar23 + param_14);
              uVar59 = *(undefined8 *)(pfVar23 + param_14 + 2);
              bVar38 = ~-((float)*(undefined8 *)pfVar12 == 0.0);
              bVar40 = ~-((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) == 0.0);
              bVar43 = ~-((float)*(undefined8 *)(pfVar12 + 2) == 0.0);
              bVar46 = ~-((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) == 0.0);
              bVar48 = -((float)*(undefined8 *)pfVar18 == 0.0);
              bVar49 = -((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) == 0.0);
              bVar50 = -((float)*(undefined8 *)(pfVar18 + 2) == 0.0);
              bVar51 = -((float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) == 0.0);
              bVar52 = -((float)*(undefined8 *)pfVar23 == 0.0);
              bVar53 = -((float)((ulong)*(undefined8 *)pfVar23 >> 0x20) == 0.0);
              bVar54 = -((float)*(undefined8 *)(pfVar23 + 2) == 0.0);
              bVar55 = -((float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20) == 0.0);
              bVar39 = bVar38 | ~bVar48;
              bVar41 = bVar40 | ~bVar49;
              bVar44 = bVar43 | ~bVar50;
              bVar47 = bVar46 | ~bVar51;
              bVar61 = ~bVar52;
              bVar62 = ~bVar53;
              bVar63 = ~bVar54;
              bVar64 = ~bVar55;
              bVar56 = -((float)uVar28 == 0.0);
              bVar57 = -((float)((ulong)uVar28 >> 0x20) == 0.0);
              bVar58 = -((float)uVar59 == 0.0);
              bVar60 = -((float)((ulong)uVar59 >> 0x20) == 0.0);
              uVar42 = (uint7)CONCAT14(bVar41 | ~bVar53 | ~bVar57,
                                       (uint)(byte)(bVar39 | ~bVar52 | ~bVar56));
              uVar45 = (uint7)CONCAT14(bVar47 | ~bVar55 | ~bVar60,
                                       (uint)(byte)(bVar44 | ~bVar54 | ~bVar58));
              uVar33 = (uint7)CONCAT14(bVar62 | ~bVar57,(uint)(byte)(bVar61 | ~bVar56));
              uVar35 = (uint7)CONCAT14(bVar64 | ~bVar60,(uint)(byte)(bVar63 | ~bVar58));
              uVar11 = uVar11 - 4;
              lVar7 = lVar7 + (ulong)(bVar38 & 1) + (ulong)(~bVar48 & 1) + (ulong)(bVar61 & 1) +
                      (ulong)(~bVar56 & 1);
              lVar31 = lVar31 + (ulong)(bVar40 & 1) + (ulong)(~bVar49 & 1) + (ulong)(bVar62 & 1) +
                       (ulong)(~bVar57 & 1);
              lVar8 = lVar8 + (ulong)(bVar43 & 1) + (ulong)(~bVar50 & 1) + (ulong)(bVar63 & 1) +
                      (ulong)(~bVar58 & 1);
              lVar25 = lVar25 + (ulong)(bVar46 & 1) + (ulong)(~bVar51 & 1) + (ulong)(bVar64 & 1) +
                       (ulong)(~bVar60 & 1);
              lVar22 = lVar22 + (ulong)(bVar39 & 1) + ((ulong)uVar33 & 1);
              lVar26 = lVar26 + (ulong)(bVar41 & 1) + (((ulong)uVar33 & 0x100000000) >> 0x20);
              lVar36 = lVar36 + (ulong)(bVar44 & 1) + ((ulong)uVar35 & 1);
              lVar37 = lVar37 + (ulong)(bVar47 & 1) + (((ulong)uVar35 & 0x100000000) >> 0x20);
              lVar17 = lVar17 + ((ulong)uVar42 & 1);
              lVar20 = lVar20 + (((ulong)uVar42 & 0x100000000) >> 0x20);
              lVar32 = lVar32 + ((ulong)uVar45 & 1);
              lVar34 = lVar34 + (((ulong)uVar45 & 0x100000000) >> 0x20);
              pfVar12 = pfVar12 + 4;
            } while (uVar11 != 0);
            lVar17 = lVar32 + lVar17 + lVar34 + lVar20;
            lVar22 = lVar36 + lVar22 + lVar37 + lVar26;
            lVar7 = lVar8 + lVar7 + lVar25 + lVar31;
            uVar11 = param_14 & 0xfffffffffffffffc;
            goto joined_r0x003e8108;
          }
          uVar11 = 0;
          do {
            bVar5 = pfVar9[uVar11] != 0.0;
            bVar4 = pfVar10[uVar11] != 0.0 || pfVar13[uVar11] != 0.0;
            bVar6 = pfVar14[uVar11] != 0.0;
            lVar7 = lVar7 + (ulong)(pfVar10[uVar11] != 0.0) + (ulong)(pfVar13[uVar11] != 0.0) +
                    (ulong)bVar5 + (ulong)bVar6;
            lVar22 = lVar22 + (ulong)bVar4 + (ulong)(bVar5 || bVar6);
            lVar17 = lVar17 + (ulong)((bVar4 || bVar5) || bVar6);
            uVar11 = uVar11 + 1;
joined_r0x003e8108:
          } while (uVar11 != param_14);
          uVar24 = uVar24 + 4;
          pfVar10 = pfVar10 + param_14 * 4;
          pfVar14 = pfVar14 + param_14 * 4;
          pfVar9 = pfVar9 + param_14 * 4;
          pfVar13 = pfVar13 + param_14 * 4;
        } while (uVar24 < uVar15);
      }
      uVar24 = param_15 & 0xfffffffffffffffe;
      lVar20 = lVar7;
      if (uVar15 < uVar24) {
        lVar25 = param_14 * (param_15 >> 2);
        lVar26 = param_14 * (uVar15 + 1);
        lVar8 = lVar25 * 4;
        uVar11 = param_14 & 0xfffffffffffffffc;
        pfVar9 = param_18 + lVar25 * 4 + 2;
        pfVar13 = param_18 + lVar26 + 2;
        do {
          if (param_14 < 4) {
            uVar16 = 0;
LAB_003e82d0:
            lVar25 = param_14 - uVar16;
            pfVar10 = param_18 + uVar16 + lVar26;
            pfVar14 = param_18 + uVar16 + lVar8;
            do {
              lVar20 = lVar20 + (ulong)(*pfVar14 != 0.0) + (ulong)(*pfVar10 != 0.0);
              lVar25 = lVar25 + -1;
              lVar22 = lVar22 + (ulong)(*pfVar14 != 0.0 || *pfVar10 != 0.0);
              pfVar10 = pfVar10 + 1;
              pfVar14 = pfVar14 + 1;
            } while (lVar25 != 0);
          }
          else {
            lVar32 = 0;
            lVar34 = 0;
            lVar25 = 0;
            lVar31 = 0;
            lVar36 = 0;
            lVar37 = 0;
            pfVar14 = pfVar13;
            pfVar10 = pfVar9;
            uVar16 = uVar11;
            do {
              pfVar12 = pfVar10 + -2;
              uVar28 = *(undefined8 *)pfVar10;
              uVar16 = uVar16 - 4;
              pfVar10 = pfVar10 + 4;
              bVar43 = -((float)*(undefined8 *)(pfVar14 + -2) == 0.0);
              bVar44 = -((float)((ulong)*(undefined8 *)(pfVar14 + -2) >> 0x20) == 0.0);
              bVar46 = -((float)*(undefined8 *)pfVar14 == 0.0);
              bVar47 = -((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) == 0.0);
              bVar38 = ~-((float)*(undefined8 *)pfVar12 == 0.0);
              bVar39 = ~-((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) == 0.0);
              bVar40 = ~-((float)uVar28 == 0.0);
              bVar41 = ~-((float)((ulong)uVar28 >> 0x20) == 0.0);
              uVar42 = (uint7)CONCAT14(~bVar44,(uint)(byte)~bVar43);
              uVar45 = (uint7)CONCAT14(~bVar47,(uint)(byte)~bVar46);
              uVar33 = (uint7)CONCAT14(bVar39 | ~bVar44,(uint)(byte)(bVar38 | ~bVar43));
              uVar35 = (uint7)CONCAT14(bVar41 | ~bVar47,(uint)(byte)(bVar40 | ~bVar46));
              lVar20 = lVar20 + (ulong)(bVar38 & 1) + ((ulong)uVar42 & 1);
              lVar32 = lVar32 + (ulong)(bVar39 & 1) + (((ulong)uVar42 & 0x100000000) >> 0x20);
              lVar25 = lVar25 + (ulong)(bVar40 & 1) + ((ulong)uVar45 & 1);
              lVar31 = lVar31 + (ulong)(bVar41 & 1) + (((ulong)uVar45 & 0x100000000) >> 0x20);
              lVar22 = lVar22 + ((ulong)uVar33 & 1);
              lVar34 = lVar34 + (((ulong)uVar33 & 0x100000000) >> 0x20);
              lVar36 = lVar36 + ((ulong)uVar35 & 1);
              lVar37 = lVar37 + (((ulong)uVar35 & 0x100000000) >> 0x20);
              pfVar14 = pfVar14 + 4;
            } while (uVar16 != 0);
            lVar22 = lVar36 + lVar22 + lVar37 + lVar34;
            lVar20 = lVar25 + lVar20 + lVar31 + lVar32;
            uVar16 = uVar11;
            if (uVar11 != param_14) goto LAB_003e82d0;
          }
          uVar15 = uVar15 + 2;
          pfVar9 = pfVar9 + param_14 * 2;
          pfVar13 = pfVar13 + param_14 * 2;
          lVar26 = lVar26 + param_14 * 2;
          lVar8 = lVar8 + param_14 * 2;
        } while (uVar15 < uVar24);
      }
      lVar26 = lVar20;
      if (uVar24 < param_15) {
        lVar25 = param_14 * (param_15 >> 1);
        lVar8 = lVar25 * 2;
        uVar15 = param_14 & 0xfffffffffffffffc;
        pfVar9 = param_18 + lVar25 * 2 + 2;
        do {
          if (param_14 < 4) {
            uVar11 = 0;
LAB_003e83dc:
            lVar25 = param_14 - uVar11;
            pfVar13 = param_18 + uVar11 + lVar8;
            do {
              lVar25 = lVar25 + -1;
              lVar26 = lVar26 + (ulong)(*pfVar13 != 0.0);
              pfVar13 = pfVar13 + 1;
            } while (lVar25 != 0);
          }
          else {
            lVar32 = 0;
            lVar25 = 0;
            lVar31 = 0;
            uVar11 = uVar15;
            pfVar13 = pfVar9;
            do {
              pfVar10 = pfVar13 + -2;
              uVar28 = *(undefined8 *)pfVar13;
              uVar11 = uVar11 - 4;
              pfVar13 = pfVar13 + 4;
              uVar33 = (uint7)CONCAT14(~-((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) == 0.0),
                                       (uint)(byte)~-((float)*(undefined8 *)pfVar10 == 0.0));
              uVar35 = (uint7)CONCAT14(~-((float)((ulong)uVar28 >> 0x20) == 0.0),
                                       (uint)(byte)~-((float)uVar28 == 0.0));
              lVar26 = lVar26 + ((ulong)uVar33 & 1);
              lVar32 = lVar32 + (((ulong)uVar33 & 0x100000000) >> 0x20);
              lVar25 = lVar25 + ((ulong)uVar35 & 1);
              lVar31 = lVar31 + (((ulong)uVar35 & 0x100000000) >> 0x20);
            } while (uVar11 != 0);
            lVar26 = lVar25 + lVar26 + lVar31 + lVar32;
            uVar11 = uVar15;
            if (uVar15 != param_14) goto LAB_003e83dc;
          }
          uVar24 = uVar24 + 1;
          pfVar9 = pfVar9 + param_14;
          lVar8 = lVar8 + param_14;
        } while (uVar24 != param_15);
      }
      if (((ulong)(lVar7 * 5) < (ulong)(lVar17 * 0x12)) || (DAT_004af180 == 0)) {
        lVar8 = 1;
        if (((ulong)(lVar20 * 5) < (ulong)(lVar22 * 9)) || (DAT_004af170 == 0)) {
          local_110 = &DAT_004af160;
          uVar15 = param_15;
          lVar7 = lVar26;
        }
        else {
          lVar20 = lVar26 - lVar20;
          lVar26 = lVar20 + lVar22 * 2;
          lVar8 = 2;
          local_110 = &DAT_004af170;
          uVar15 = (param_15 & 1) + (param_15 >> 1);
          lVar7 = lVar20 + lVar22;
        }
      }
      else {
        lVar7 = lVar26 - lVar7;
        local_110 = &DAT_004af180;
        lVar26 = lVar7 + lVar17 * 4;
        lVar8 = 4;
        uVar15 = (param_15 & 3) + (param_15 >> 2);
        lVar7 = lVar7 + lVar17;
      }
      pfVar9 = (float *)(*DAT_004ae060)(DAT_004ae040,0x10,
                                        uVar15 * 4 + lVar7 * 8 + (lVar26 + param_15) * 4);
      *(float **)((long)__s + 0xc0) = pfVar9;
      if (pfVar9 != (float *)0x0) {
        *(long *)((long)__s + 200) = lVar26;
        *(long *)((long)__s + 0xd0) = lVar7;
        pfVar13 = pfVar9 + lVar26 + param_15 + lVar7;
        pfVar10 = pfVar13 + uVar15;
        *(ulong *)((long)__s + 0xd8) = uVar15;
        memset(pfVar13,0,uVar15 * 4);
        uVar15 = -lVar8 & param_15;
        if (uVar15 == 0) {
          uVar24 = 0;
          uVar11 = 0;
          bVar4 = true;
        }
        else {
          uVar16 = 0;
          uVar11 = 0;
          uVar24 = 0;
          bVar4 = true;
          pfVar14 = param_19;
          pfVar12 = param_18;
          do {
            if (param_19 == (float *)0x0) {
              memset(pfVar9,0,lVar8 * 4);
              pfVar9 = pfVar9 + lVar8;
            }
            else {
              pfVar18 = pfVar14;
              lVar7 = lVar8;
              pfVar23 = pfVar9;
              do {
                lVar7 = lVar7 + -1;
                pfVar9 = pfVar23 + 1;
                *pfVar23 = *pfVar18;
                pfVar18 = pfVar18 + 1;
                pfVar23 = pfVar9;
              } while (lVar7 != 0);
            }
            uVar19 = 0;
            pfVar18 = pfVar12;
            do {
              bVar5 = false;
              pfVar23 = pfVar18;
              lVar7 = lVar8;
              do {
                fVar30 = *pfVar23;
                pfVar23 = pfVar23 + param_14;
                lVar7 = lVar7 + -1;
                bVar5 = (bool)(bVar5 | fVar30 != 0.0);
              } while (lVar7 != 0);
              pfVar23 = pfVar18;
              lVar7 = lVar8;
              pfVar29 = pfVar9;
              if (bVar5) {
                do {
                  fVar30 = *pfVar23;
                  lVar7 = lVar7 + -1;
                  pfVar23 = pfVar23 + param_14;
                  pfVar9 = pfVar29 + 1;
                  *pfVar29 = fVar30;
                  pfVar29 = pfVar9;
                } while (lVar7 != 0);
                if (bVar4) {
                  uVar24 = uVar19;
                }
                else {
                  lVar7 = (uVar19 - uVar11) * 4;
                  if (lVar7 != (long)(uVar19 - uVar11 << 0x22) >> 0x20) goto LAB_003e8870;
                  *pfVar10 = (float)lVar7;
                  pfVar10 = pfVar10 + 1;
                }
                bVar4 = false;
                *pfVar13 = (float)((int)*pfVar13 + 1);
                uVar11 = uVar19;
              }
              uVar19 = uVar19 + 1;
              pfVar18 = pfVar18 + 1;
            } while (uVar19 != param_14);
            uVar16 = uVar16 + lVar8;
            pfVar13 = pfVar13 + 1;
            pfVar14 = pfVar14 + lVar8;
            pfVar12 = pfVar12 + lVar8 * param_14;
          } while (uVar16 < uVar15);
        }
        if (uVar15 < param_15) {
          param_18 = param_18 + uVar15 * param_14;
          do {
            if (param_19 == (float *)0x0) {
              fVar30 = 0.0;
            }
            else {
              fVar30 = param_19[uVar15];
            }
            lVar7 = 0;
            lVar17 = 0;
            uVar16 = 0;
            *pfVar9 = fVar30;
            uVar19 = param_14;
            pfVar14 = pfVar9 + 1;
            do {
              pfVar9 = pfVar14;
              if (*(float *)((long)param_18 + lVar7) != 0.0) {
                pfVar9 = pfVar14 + 1;
                *pfVar14 = *(float *)((long)param_18 + lVar7);
                if (bVar4) {
                  uVar24 = uVar16;
                }
                else {
                  if (lVar7 + uVar11 * -4 != (long)(lVar17 - (uVar11 << 0x22)) >> 0x20)
                  goto LAB_003e8870;
                  *pfVar10 = (float)((int)lVar7 + (int)uVar11 * -4);
                  pfVar10 = pfVar10 + 1;
                }
                bVar4 = false;
                *pfVar13 = (float)((int)*pfVar13 + 1);
                uVar11 = uVar16;
              }
              uVar16 = uVar16 + 1;
              uVar19 = uVar19 - 1;
              lVar17 = lVar17 + 0x400000000;
              lVar7 = lVar7 + 4;
              pfVar14 = pfVar9;
            } while (uVar19 != 0);
            uVar15 = uVar15 + 1;
            pfVar13 = pfVar13 + 1;
            param_18 = param_18 + param_14;
          } while (uVar15 != param_15);
        }
        if (!bVar4) {
          lVar7 = (uVar24 - uVar11) * 4;
          if (lVar7 != (long)(uVar24 - uVar11 << 0x22) >> 0x20) {
LAB_003e8870:
            uVar28 = 4;
            goto LAB_003e79a8;
          }
          *pfVar10 = (float)lVar7;
        }
        *(ulong *)((long)__s + 0xe0) = uVar24;
        puVar21 = (undefined4 *)((long)__s + 0x1b9);
        uVar1 = *(undefined1 *)(local_110 + 1);
        *(undefined8 *)((long)__s + 0x1b0) = *local_110;
        *(undefined1 *)((long)__s + 0x1b8) = uVar1;
        *(uint *)((long)__s + 0x1bc) = CONCAT31(uStack_74,uStack_78._3_1_);
        uStack_88 = uStack_78;
        goto LAB_003e84cc;
      }
    }
  }
  uVar28 = 6;
LAB_003e79a8:
  FUN_003f2030(__s);
  return uVar28;
}

