// rea decompile_all
// name: FUN_003eaca0
// address: 0x3eaca0
// body: available
// range: 0x3eaca0-0x3eb297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003eaca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,ulong param_4,uint param_5,
            uint param_6,uint param_7,ulong param_8,uint param_9,uint param_10,uint param_11,
            ulong param_12,ulong param_13,ulong param_14,ulong param_15,ulong param_16,
            ulong param_17,uint param_18,code *param_19,code *param_20,ulong param_21,int param_22,
            int param_23,void *param_24,size_t param_25,long param_26,undefined8 *param_27,
            undefined4 param_28,undefined8 *param_29)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uVar8;
  bool bVar9;
  void *pvVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  undefined4 uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  void *pvVar28;
  long lVar29;
  void *__s;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  undefined8 uVar34;
  size_t __n;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined4 local_b8;
  undefined1 local_b4;
  
  if ((DAT_004ae038 & 1) == 0) {
    __s = (void *)0x0;
    uVar34 = 1;
    goto LAB_003eb26c;
  }
  uVar33 = (ulong)param_5;
  __s = (void *)0x0;
  uVar34 = 2;
  if ((param_5 == 0) || (uVar32 = (ulong)param_6, param_6 == 0)) goto LAB_003eb26c;
  uVar31 = (ulong)param_7;
  __s = (void *)0x0;
  uVar34 = 2;
  if (param_7 == 0) goto LAB_003eb26c;
  uVar30 = param_8 & 0xffffffff;
  uVar16 = (uint)param_8;
  if (uVar16 == 0) goto LAB_003eb26c;
  __s = (void *)0x0;
  uVar34 = 2;
  if ((((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) ||
     ((param_12 == 0 || (param_13 == 0)))) goto LAB_003eb26c;
  uVar25 = (ulong)param_11;
  __s = (void *)0x0;
  uVar34 = 2;
  if ((param_14 < uVar25 * param_12) || (param_15 < uVar25 * param_13)) goto LAB_003eb26c;
  uVar8 = (undefined4)param_4;
  __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
  if (__s != (void *)0x0) {
    memset(__s,0,0x3a0);
    uVar2 = *(undefined1 *)(param_26 + 0x128);
    bVar3 = *(byte *)(param_26 + 0x129);
    uVar23 = (ulong)bVar3;
    bVar4 = *(byte *)(param_26 + 299);
    uVar21 = 1L << ((ulong)*(byte *)(param_26 + 0x12a) & 0x3f);
    uVar19 = 0;
    if (uVar23 != 0) {
      uVar19 = param_13 / uVar23;
    }
    iVar17 = (int)uVar19;
    if (param_13 != uVar19 * uVar23) {
      iVar17 = iVar17 + 1;
    }
    uVar18 = (param_12 + uVar21) - 1 & -uVar21;
    uVar19 = uVar31;
    if (uVar31 <= uVar30) {
      uVar19 = uVar30;
    }
    lVar26 = (uVar18 & 0xffffffff) * (ulong)(param_6 * param_5) * 4;
    lVar22 = lVar26 + 4;
    if (uVar19 < 2) {
      uVar24 = 5;
      bVar9 = true;
    }
    else {
      uVar24 = 5;
      uVar1 = param_9;
      if (param_9 <= param_10) {
        uVar1 = param_10;
      }
      bVar9 = true;
      if (((param_7 <= param_5) && (uVar16 <= param_6)) && (uVar1 == 1)) {
        pvVar10 = (void *)(*DAT_004ae048)(DAT_004ae040);
        if (pvVar10 == (void *)0x0) {
          *(undefined8 *)((long)__s + 0x150) = 0;
          goto LAB_003eb268;
        }
        lVar22 = lVar26 + (ulong)(uVar16 * param_7) * 4;
        memset(pvVar10,0,(ulong)(uVar16 * param_7) * 0x48);
        uVar19 = 0;
        lVar26 = (uVar18 & 0xffffffff) * 4;
        param_8 = param_8 & 0xfffffffe;
        *(void **)((long)__s + 0x150) = pvVar10;
        do {
          uVar27 = uVar33 - uVar19;
          uVar15 = 0;
          if (uVar31 != 0) {
            uVar15 = uVar27 / uVar31;
          }
          uVar5 = uVar15 * uVar31;
          if (uVar16 < 2) {
            uVar12 = 0;
            pvVar28 = pvVar10;
LAB_003eafbc:
            lVar29 = uVar30 - uVar12;
            if (uVar27 != uVar5) {
              uVar15 = uVar15 + 1;
            }
            uVar12 = uVar32 - uVar12;
            do {
              uVar27 = 0;
              if (uVar30 != 0) {
                uVar27 = uVar12 / uVar30;
              }
              if (uVar12 != uVar27 * uVar30) {
                uVar27 = uVar27 + 1;
              }
              lVar29 = lVar29 + -1;
              *(ulong *)((long)pvVar28 + 0x38) = uVar27 * uVar15 * 8;
              *(ulong *)((long)pvVar28 + 8) = lVar26 * uVar27 * uVar15 + 4;
              pvVar28 = (void *)((long)pvVar28 + 0x48);
              uVar12 = uVar12 - 1;
            } while (lVar29 != 0);
          }
          else {
            pvVar28 = (void *)((long)pvVar10 + param_8 * 0x48);
            plVar11 = (long *)((long)pvVar10 + 0x50);
            uVar12 = uVar32;
            uVar13 = param_8;
            do {
              if (uVar27 == uVar5) {
                param_4 = uVar15;
                if (uVar27 != uVar5) goto LAB_003eafa4;
LAB_003eaf34:
                uVar14 = uVar15;
              }
              else {
                if (uVar27 == uVar5) goto LAB_003eaf34;
LAB_003eafa4:
                param_4 = uVar15 + 1;
                uVar14 = uVar15 + 1;
              }
              uVar6 = 0;
              if (uVar30 != 0) {
                uVar6 = uVar12 / uVar30;
              }
              uVar7 = 0;
              if (uVar30 != 0) {
                uVar7 = (uVar12 - 1) / uVar30;
              }
              if (uVar12 != uVar6 * uVar30) {
                uVar6 = uVar6 + 1;
              }
              if (uVar12 - 1 != uVar7 * uVar30) {
                uVar7 = uVar7 + 1;
              }
              lVar29 = uVar6 * param_4;
              param_4 = lVar26 * lVar29 + 4;
              uVar13 = uVar13 - 2;
              plVar11[-3] = lVar29 * 8;
              plVar11[-9] = param_4;
              plVar11[6] = uVar7 * uVar14 * 8;
              *plVar11 = lVar26 * uVar7 * uVar14 + 4;
              uVar12 = uVar12 - 2;
              plVar11 = plVar11 + 0x12;
            } while (uVar13 != 0);
            uVar12 = param_8;
            if (param_8 != uVar30) goto LAB_003eafbc;
          }
          uVar19 = uVar19 + 1;
          pvVar10 = pvVar28;
        } while (uVar19 != uVar31);
        bVar9 = false;
        uVar24 = 8;
      }
    }
    __n = (ulong)(iVar17 * (uint)bVar3) * lVar22 * uVar25;
    pvVar10 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,__n);
    *(void **)((long)__s + 0xc0) = pvVar10;
    if (pvVar10 != (void *)0x0) {
      uVar19 = 1L << ((ulong)bVar4 & 0x3f);
      memset(pvVar10,param_23,__n);
      if (bVar9) {
        uVar27 = *(ulong *)((long)__s + 0xc0);
        uVar33 = (ulong)(param_6 * param_5);
        uVar32 = param_12;
        uVar15 = uVar23;
        uVar31 = uVar21;
        uVar30 = uVar19;
        uVar23 = param_16;
        uVar19 = param_17;
        param_16 = 0;
      }
      else {
        uVar27 = uVar19 & 0xffffffff;
        uVar15 = param_12;
        param_19 = param_20;
        uVar19 = uVar21;
        param_21 = param_17;
      }
      (*param_19)(uVar25,param_13,uVar33,uVar32,uVar15,uVar31,uVar30,uVar23,uVar19,uVar27,param_16,
                  param_21);
      uVar33 = (ulong)(((int)uVar18 << (ulong)(param_18 & 0x1f)) + 0x10);
      pvVar10 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,uVar33);
      *(void **)((long)__s + 0x138) = pvVar10;
      if (pvVar10 != (void *)0x0) {
        memset(pvVar10,param_22,uVar33);
        *(uint *)((long)__s + 0x28) = param_9;
        *(uint *)((long)__s + 0x2c) = param_10;
        *(undefined4 *)((long)__s + 8) = param_1;
        *(undefined4 *)((long)__s + 0xc) = param_2;
        *(undefined4 *)((long)__s + 0x10) = param_3;
        *(undefined4 *)((long)__s + 0x14) = uVar8;
        *(uint *)((long)__s + 0x30) = param_11;
        *(uint *)((long)__s + 0x18) = param_5;
        *(uint *)((long)__s + 0x1c) = param_6;
        *(uint *)((long)__s + 0x20) = param_7;
        *(uint *)((long)__s + 0x24) = uVar16;
        *(ulong *)((long)__s + 0x40) = param_12;
        *(ulong *)((long)__s + 0x48) = param_13;
        *(ulong *)((long)__s + 0x80) = param_14;
        *(ulong *)((long)__s + 0xb0) = param_15;
        memcpy((void *)((long)__s + 0x160),param_24,param_25);
        *(undefined4 *)((long)__s + 0x1a0) = param_28;
        *(undefined4 *)((long)__s + 0x1a8) = uVar24;
        uVar38 = param_27[4];
        uVar37 = param_27[3];
        uVar34 = param_27[5];
        uVar36 = param_27[1];
        uVar35 = *param_27;
        uVar20 = param_27[2];
        *(undefined1 *)((long)__s + 0x1f8) = uVar2;
        *(undefined8 *)((long)__s + 0x1f0) = uVar20;
        *(undefined8 *)((long)__s + 0x1d8) = 0;
        *(undefined8 *)((long)__s + 0x1d0) = 0;
        *(undefined8 *)((long)__s + 0x1e8) = uVar36;
        *(undefined8 *)((long)__s + 0x1e0) = uVar35;
        *(undefined8 *)((long)__s + 0x1b8) = uVar38;
        *(undefined8 *)((long)__s + 0x1b0) = uVar37;
        *(undefined8 *)((long)__s + 0x1c8) = 0;
        *(undefined8 *)((long)__s + 0x1c0) = uVar34;
        *(byte *)((long)__s + 0x1f9) = bVar3;
        *(char *)((long)__s + 0x1fa) = (char)uVar21;
        *(undefined1 *)((long)__s + 0x1ff) = local_b4;
        *(undefined4 *)((long)__s + 0x1fb) = local_b8;
        *(undefined4 *)((long)__s + 0x390) = 0;
        *param_29 = __s;
        return 0;
      }
    }
  }
LAB_003eb268:
  uVar34 = 6;
LAB_003eb26c:
  FUN_003f2030(__s);
  return uVar34;
}

