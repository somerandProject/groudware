// rea decompile_all
// name: FUN_003e8d0c
// address: 0x3e8d0c
// body: available
// range: 0x3e8d0c-0x3e9613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003e8d0c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7,
            uint param_8,int param_9,int param_10,uint param_11,ulong param_12,ulong param_13,
            ulong param_14,ulong param_15,ulong param_16,ulong param_17,uint param_18,uint param_19,
            uint param_20,uint param_21,code *param_22,code *param_23,code *param_24,code *param_25,
            code *param_26,code *param_27,undefined8 param_28,int param_29,int param_30,
            long param_31,code *param_32,long param_33,void *param_34,size_t param_35,void *param_36
            ,size_t param_37,void *param_38,size_t param_39,long *param_40,long *param_41,
            undefined8 *param_42,byte param_43,byte param_44,uint param_45,undefined4 param_46,
            undefined8 *param_47)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  undefined1 uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  void *__s;
  undefined8 uVar27;
  size_t sVar28;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined4 local_68;
  undefined3 uStack_64;
  
  if ((_DAT_004ae038 & 1) == 0) {
    __s = (void *)0x0;
    uVar27 = 1;
    goto LAB_003e8e20;
  }
  if ((param_45 & (_DAT_004ae038 ^ 0xffffffff)) != 0) {
    __s = (void *)0x0;
    uVar27 = 5;
    goto LAB_003e8e20;
  }
  __s = (void *)0x0;
  uVar27 = 2;
  if ((param_5 == 0) || (param_6 == 0)) goto LAB_003e8e20;
  __s = (void *)0x0;
  uVar27 = 2;
  if ((param_7 == 0) || (param_8 == 0)) goto LAB_003e8e20;
  __s = (void *)0x0;
  uVar27 = 2;
  if ((((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) ||
     ((param_12 == 0 || (param_13 == 0)))) goto LAB_003e8e20;
  uVar26 = (ulong)param_11;
  __s = (void *)0x0;
  uVar27 = 2;
  if ((param_14 < uVar26 * param_12) || (param_15 < uVar26 * param_13)) goto LAB_003e8e20;
  if (((param_12 != 1) && ((param_18 & 1) != 0)) ||
     ((((param_2 != 0 || param_1 != 0) || param_3 != 0) || param_4 != 0 &&
      ((param_18 >> 2 & 1) != 0)))) {
    __s = (void *)0x0;
    uVar27 = 2;
    goto LAB_003e8e20;
  }
  __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
  if (__s != (void *)0x0) {
    memset(__s,0,0x3a0);
    uVar5 = param_6 * param_5;
    uVar25 = (ulong)uVar5;
    uVar20 = param_8 | param_7;
    if ((((uVar5 != 1) || (param_12 != 1 || param_13 != 1)) || (uVar20 != 1)) ||
       ((((param_2 != 0 || param_1 != 0) || param_3 != 0) || param_4 != 0 ||
        (param_42 == (undefined8 *)0x0)))) {
      if ((param_12 != 1 || param_13 != 1) || param_41 == (long *)0x0) {
        bVar2 = *(byte *)((long)param_40 + 0x129);
        uVar8 = (ulong)bVar2;
        bVar3 = *(byte *)((long)param_40 + 299);
        uVar15 = 4;
        if ((uVar20 != 1 || uVar5 != 1) ||
            (((param_2 != 0 || param_1 != 0) || param_3 != 0) || param_4 != 0)) {
          uVar15 = 5;
        }
        uVar23 = 1L << ((ulong)*(byte *)((long)param_40 + 0x12a) & 0x3f);
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = param_13 / uVar8;
        }
        uVar16 = (param_12 + uVar23) - 1 & -uVar23;
        lVar6 = (uVar16 * uVar25 << ((ulong)param_20 & 0x3f)) + (ulong)param_21;
        lVar1 = lVar6 + param_31;
        if (param_13 != uVar10 * uVar8) {
          uVar10 = uVar10 + 1;
        }
        lVar12 = lVar1 * uVar8 * uVar10;
        sVar28 = lVar12 * uVar26;
        pvVar7 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,sVar28);
        *(void **)((long)__s + 0xc0) = pvVar7;
        if (pvVar7 != (void *)0x0) {
          memset(pvVar7,param_30,sVar28);
          memcpy((void *)((long)__s + 0x160),param_34,param_35);
          if ((((param_43 & 1) == 0) || (plVar13 = param_40 + 0x18, param_40[0x18] == 0)) &&
             (plVar13 = param_40, (param_44 & 1) != 0)) {
            if (param_40[0xc] != 0) {
              plVar13 = param_40 + 0xc;
            }
          }
          uVar10 = 1L << ((ulong)bVar3 & 0x3f);
          if ((uVar20 != 1 || uVar5 != 1) ||
              (((param_2 != 0 || param_1 != 0) || param_3 != 0) || param_4 != 0)) {
            if ((param_18 & 1) == 0) {
              param_28 = *(undefined8 *)((long)__s + 0xc0);
              uVar10 = uVar10 & 0xffffffff;
              uVar9 = param_12;
              uVar11 = uVar23;
              param_26 = param_27;
            }
            else {
              uVar9 = uVar8;
              uVar8 = uVar23;
              uVar11 = param_16;
              uVar10 = param_17;
              param_16 = *(ulong *)((long)__s + 0xc0);
              param_17 = (ulong)*(byte *)((long)param_40 + 0x129) * param_31;
            }
            (*param_26)(uVar26,param_13,uVar25,uVar9,uVar8,uVar11,uVar10,param_16,param_17,param_28)
            ;
            lStack_e8 = plVar13[4];
            local_f0 = plVar13[3];
            local_e0 = plVar13[5];
            lStack_d0 = plVar13[10];
            lStack_d8 = plVar13[9];
            local_c8 = plVar13[0xb];
            local_b8 = 0;
            uStack_b0 = 0;
            puVar14 = &local_f8;
            uStack_c0 = 0;
            uVar22 = (undefined1)param_40[0x25];
            lVar17 = 0x1fb;
            lVar18 = 0x1fa;
            lVar21 = 0x1f9;
            lVar24 = 0x1f8;
            *(undefined8 *)((long)__s + 0x1f0) = 0;
            *(long *)((long)__s + 0x1d8) = local_c8;
            *(long *)((long)__s + 0x1d0) = lStack_d0;
            *(undefined8 *)((long)__s + 0x1e8) = 0;
            *(undefined8 *)((long)__s + 0x1e0) = 0;
            *(long *)((long)__s + 0x1b8) = lStack_e8;
            *(long *)((long)__s + 0x1b0) = local_f0;
            *(long *)((long)__s + 0x1c8) = lStack_d8;
            *(long *)((long)__s + 0x1c0) = local_e0;
          }
          else {
            (*param_25)(uVar26,param_13,param_12,uVar8,uVar23,uVar10,param_16,param_17,
                        *(undefined8 *)((long)__s + 0xc0),
                        (ulong)*(byte *)((long)param_40 + 0x129) * param_31,param_28);
            local_90 = plVar13[2];
            lStack_98 = plVar13[1];
            local_a0 = *plVar13;
            local_78 = plVar13[8];
            lStack_80 = plVar13[7];
            lStack_88 = plVar13[6];
            puVar14 = auStack_a8;
            uVar22 = (undefined1)param_40[0x25];
            lVar17 = 0x1e3;
            lVar18 = 0x1e2;
            lVar21 = 0x1e1;
            *(long *)((long)__s + 0x1c8) = lStack_88;
            *(long *)((long)__s + 0x1c0) = local_90;
            *(long *)((long)__s + 0x1d8) = local_78;
            *(long *)((long)__s + 0x1d0) = lStack_80;
            *(long *)((long)__s + 0x1b8) = lStack_98;
            *(long *)((long)__s + 0x1b0) = local_a0;
            lVar24 = 0x1e0;
          }
          *(undefined1 *)((long)__s + lVar24) = uVar22;
          *(byte *)((long)__s + lVar21) = bVar2;
          *(char *)((long)__s + lVar18) = (char)uVar23;
          uVar22 = *(undefined1 *)(puVar14 + 1);
          *(undefined4 *)((long)__s + lVar17) = *puVar14;
          *(undefined1 *)((undefined4 *)((long)__s + lVar17) + 1) = uVar22;
          if (param_33 != 0) {
            uVar26 = (ulong)*(byte *)((long)param_40 + 0x129);
            lVar6 = *(long *)((long)__s + 0xc0) + lVar6 * uVar26;
            (*param_32)(param_13,uVar26,lVar1 * uVar26,param_33,lVar6);
            iVar19 = param_11 - 1;
            if (iVar19 != 0) {
              do {
                param_33 = param_33 + param_13 * 4;
                lVar6 = lVar6 + lVar12;
                (*param_32)(param_13,(ulong)*(byte *)((long)param_40 + 0x129),
                            lVar1 * (ulong)*(byte *)((long)param_40 + 0x129),param_33,lVar6);
                iVar19 = iVar19 + -1;
              } while (iVar19 != 0);
            }
          }
          sVar28 = (uVar16 << ((ulong)param_19 & 0x3f)) + 0x10;
          goto LAB_003e9540;
        }
      }
      else {
        lVar6 = (uVar25 << ((ulong)param_20 & 0x3f)) + (ulong)param_21;
        uVar25 = (uVar26 + *(byte *)(param_41 + 3)) - 1 & -(ulong)*(byte *)(param_41 + 3);
        lVar1 = lVar6 + param_31;
        sVar28 = uVar25 * lVar1;
        pvVar7 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,sVar28);
        *(void **)((long)__s + 0xc0) = pvVar7;
        if (pvVar7 != (void *)0x0) {
          memset(pvVar7,param_30,sVar28);
          memcpy((void *)((long)__s + 0x160),param_36,param_37);
          if ((param_18 & 1) == 0) {
            param_23 = param_24;
          }
          (*param_23)(param_5,param_6,uVar26,(ulong)*(byte *)(param_41 + 3),param_16,param_17,
                      *(undefined8 *)((long)__s + 0xc0),(ulong)*(byte *)(param_41 + 3) * param_31,
                      param_28);
          if (param_33 != 0) {
            uVar8 = (ulong)*(byte *)(param_41 + 3);
            (*param_32)(uVar26,uVar8,lVar1 * uVar8,param_33,
                        *(long *)((long)__s + 0xc0) + lVar6 * uVar8);
          }
          plVar13 = param_41;
          if (((param_43 & 1) != 0) && (param_41[1] != 0)) {
            plVar13 = param_41 + 1;
          }
          uVar4 = *(undefined2 *)((long)param_41 + 0x19);
          *(long *)((long)__s + 0x1b0) = *plVar13;
          *(undefined2 *)((long)__s + 0x1b8) = uVar4;
          sVar28 = (uVar25 << ((ulong)param_19 & 0x3f)) + 0x10;
          *(undefined2 *)((long)__s + 0x1be) = local_6c;
          *(undefined4 *)((long)__s + 0x1ba) = local_70;
          uVar15 = 3;
LAB_003e9540:
          uVar5 = (uint)(uVar5 != 1) & (param_18 & 4) >> 2;
          if ((uVar5 == 0) && (((param_2 == 0 && param_1 == 0) && param_3 == 0) && param_4 == 0)) {
LAB_003e95a0:
            *(undefined4 *)((long)__s + 0x1a8) = uVar15;
            *(int *)((long)__s + 0x28) = param_9;
            *(int *)((long)__s + 0x2c) = param_10;
            uVar20 = 4;
            if (uVar5 == 0) {
              uVar20 = 0;
            }
            *(uint *)((long)__s + 0x30) = param_11;
            *(int *)((long)__s + 8) = param_1;
            *(int *)((long)__s + 0xc) = param_2;
            *(int *)((long)__s + 0x10) = param_3;
            *(int *)((long)__s + 0x14) = param_4;
            *(ulong *)((long)__s + 0x40) = param_12;
            *(ulong *)((long)__s + 0x48) = param_13;
            *(int *)((long)__s + 0x18) = param_5;
            *(int *)((long)__s + 0x1c) = param_6;
            *(uint *)((long)__s + 0x20) = param_7;
            *(uint *)((long)__s + 0x24) = param_8;
            *(ulong *)((long)__s + 0x80) = param_14;
            *(ulong *)((long)__s + 0xb0) = param_15;
            *(undefined4 *)((long)__s + 0x390) = 0;
            *(uint *)((long)__s + 0x158) = uVar20 | param_18 & 0xfffffffb;
            *(undefined4 *)((long)__s + 0x1a0) = param_46;
            *param_47 = __s;
            return 0;
          }
          pvVar7 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,sVar28);
          *(void **)((long)__s + 0x138) = pvVar7;
          if (pvVar7 != (void *)0x0) {
            memset(pvVar7,param_29,sVar28);
            goto LAB_003e95a0;
          }
        }
      }
    }
    else {
      lVar6 = (*DAT_004ae060)(DAT_004ae040,0x10,
                              ((uVar26 + *(byte *)(param_42 + 2)) - 1 &
                              -(ulong)*(byte *)(param_42 + 2)) *
                              (ulong)((1 << (ulong)(param_20 & 0x1f)) + param_21));
      *(long *)((long)__s + 0xc0) = lVar6;
      if (lVar6 != 0) {
        (*param_22)(uVar26,*(undefined1 *)(param_42 + 2),param_16,param_17,lVar6,param_28);
        memcpy((void *)((long)__s + 0x160),param_38,param_39);
        uVar22 = *(undefined1 *)((long)param_42 + 0x11);
        *(undefined8 *)((long)__s + 0x1b0) = *param_42;
        *(undefined1 *)((long)__s + 0x1b8) = uVar22;
        sVar28 = 0;
        *(undefined4 *)((long)__s + 0x1b9) = local_68;
        *(uint *)((long)__s + 0x1bc) = CONCAT31(uStack_64,local_68._3_1_);
        uVar15 = 9;
        goto LAB_003e9540;
      }
    }
  }
  uVar27 = 6;
LAB_003e8e20:
  FUN_003f2030(__s);
  return uVar27;
}

