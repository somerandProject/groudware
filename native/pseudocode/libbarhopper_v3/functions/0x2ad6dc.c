// rea decompile_all
// name: FUN_002ad6dc
// address: 0x2ad6dc
// body: available
// range: 0x2ad6dc-0x2adb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2adb64 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad6dc(long param_1,int *param_2,long param_3,int *param_4,int *param_5,void *param_6,
                 long param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int __c;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  uint *puVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  uint *puVar25;
  uint *puVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  size_t __n;
  void *__s;
  void *pvVar30;
  ulong uVar31;
  int iVar32;
  void *local_170;
  void *local_138;
  ulong local_130;
  int local_114;
  ulong local_108;
  void *local_100;
  int local_cc;
  int local_c8;
  
  lVar18 = tpidr_el0;
  lVar22 = *(long *)(lVar18 + 0x28);
  sVar7 = *(short *)(param_1 + 10);
  sVar8 = *(short *)(param_1 + 4);
  sVar9 = *(short *)(param_1 + 0xe);
  sVar10 = *(short *)(param_1 + 0x10);
  sVar11 = *(short *)(param_1 + 0xc);
  sVar12 = *(short *)(param_1 + 2);
  puVar25 = *(uint **)(param_2 + 2);
  puVar26 = *(uint **)(param_5 + 2);
  puVar4 = puVar26 + 2;
  puVar19 = puVar26 + 1;
  if (*param_5 < 6) {
    puVar4 = (uint *)(param_5 + 4);
    puVar26 = (uint *)(param_5 + 2);
    puVar19 = (uint *)(param_5 + 3);
  }
  puVar3 = puVar25;
  puVar20 = puVar25 + 1;
  if (*param_2 < 6) {
    puVar3 = (uint *)(param_2 + 2);
    puVar20 = (uint *)(param_2 + 3);
  }
  uVar13 = *puVar4;
  lVar23 = (long)(int)uVar13;
  lVar21 = *(long *)(param_4 + 2);
  uVar5 = *puVar20;
  puVar4 = puVar25 + 3;
  puVar25 = puVar25 + 2;
  if (*param_2 < 6) {
    puVar4 = (uint *)(param_2 + 5);
    puVar25 = (uint *)(param_2 + 4);
  }
  uVar1 = *puVar26;
  if ((int)*puVar3 <= (int)*puVar26) {
    uVar1 = *puVar3;
  }
  puVar26 = (uint *)(lVar21 + 0xc);
  if (*param_4 < 6) {
    puVar26 = (uint *)(param_4 + 5);
  }
  uVar6 = *puVar25;
  puVar25 = (uint *)(lVar21 + 8);
  puVar3 = (uint *)(lVar21 + 4);
  if (*param_4 < 6) {
    puVar25 = (uint *)(param_4 + 4);
    puVar3 = (uint *)(param_4 + 3);
  }
  uVar14 = *puVar19;
  uVar15 = *puVar3;
  uVar16 = *puVar25;
  lVar21 = (long)(int)uVar16;
  uVar2 = *puVar26;
  if ((int)*puVar4 <= (int)*puVar26) {
    uVar2 = *puVar4;
  }
  if (0 < (int)uVar1) {
    __n = (size_t)(int)uVar2;
    lVar24 = (long)(int)uVar2 * lVar21 * (int)uVar15;
    uVar29 = 0;
    local_170 = param_6;
    do {
      local_c8 = (int)sVar10;
      uVar28 = uVar29;
      if (param_8 < 2) {
        uVar28 = 0;
      }
      if (0 < (int)uVar14) {
        __c = *(int *)(param_7 + uVar28 * 4);
        local_138 = local_170;
        local_130 = 0;
        local_114 = -(int)sVar8;
        do {
          if (0 < (int)uVar13) {
            local_108 = 0;
            local_100 = local_138;
            local_cc = -(int)sVar12;
            do {
              if (0 < (int)uVar15) {
                uVar28 = (ulong)uVar15;
                pvVar30 = local_100;
                iVar27 = local_114;
                if ((int)uVar16 < 1) {
                  do {
                    if ((iVar27 < 0) || ((int)uVar5 <= iVar27)) {
                      memset(pvVar30,__c,(long)(int)(uVar16 * uVar2));
                    }
                    uVar28 = uVar28 - 1;
                    iVar27 = iVar27 + sVar10;
                    pvVar30 = (void *)((long)pvVar30 + lVar21 * __n);
                  } while (uVar28 != 0);
                }
                else {
                  uVar28 = 0;
                  do {
                    iVar17 = ((int)local_130 * (int)sVar11 - (int)sVar8) + (int)uVar28 * (int)sVar10
                    ;
                    if ((iVar17 < 0) ||
                       (__s = pvVar30, uVar31 = (ulong)uVar16, iVar32 = local_cc,
                       (int)uVar5 <= iVar17)) {
                      memset((void *)((long)param_6 +
                                     ((uVar29 * (long)(int)uVar14 + local_130) * lVar23 + local_108)
                                     * lVar24 + uVar28 * lVar21 * __n),__c,
                             (long)(int)(uVar16 * uVar2));
                    }
                    else {
                      do {
                        if ((iVar32 < 0) || ((int)uVar6 <= iVar32)) {
                          memset(__s,__c,__n);
                        }
                        else {
                          memcpy(__s,(void *)(param_3 +
                                             (long)(iVar32 + param_2[4] *
                                                             (iVar27 + (int)uVar29 * param_2[3])) *
                                             (long)param_2[5]),__n);
                        }
                        __s = (void *)((long)__s + __n);
                        uVar31 = uVar31 - 1;
                        iVar32 = iVar32 + sVar9;
                      } while (uVar31 != 0);
                    }
                    uVar28 = uVar28 + 1;
                    pvVar30 = (void *)((long)pvVar30 + lVar21 * __n);
                    iVar27 = iVar27 + local_c8;
                  } while (uVar28 != uVar15);
                }
              }
              local_108 = local_108 + 1;
              local_100 = (void *)((long)local_100 + lVar24);
              local_cc = local_cc + sVar7;
            } while (local_108 != uVar13);
          }
          local_130 = local_130 + 1;
          local_138 = (void *)((long)local_138 + lVar23 * lVar24);
          local_114 = local_114 + sVar11;
        } while (local_130 != uVar14);
      }
      uVar29 = uVar29 + 1;
      local_170 = (void *)((long)local_170 + (int)uVar14 * lVar23 * lVar24);
    } while (uVar29 != uVar1);
  }
  if (*(long *)(lVar18 + 0x28) != lVar22) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

