// rea decompile_all
// name: FUN_002bb2ec
// address: 0x2bb2ec
// body: available
// range: 0x2bb2ec-0x2bb8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bb8f8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb2ec(short *param_1,uint param_2,uint param_3,uint param_4,int param_5,int *param_6,
                 long param_7,int *param_8,void *param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong __n;
  long lVar24;
  uint *puVar25;
  uint *puVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  ulong uVar34;
  ulong uVar35;
  void *pvVar36;
  void *__s;
  void *local_200;
  void *local_1d0;
  ulong local_1c8;
  void *local_198;
  ulong local_190;
  void *local_158;
  ulong local_150;
  void *local_100;
  ulong local_a0;
  
  lVar18 = tpidr_el0;
  lVar22 = *(long *)(lVar18 + 0x28);
  iVar2 = *param_8;
  puVar33 = *(uint **)(param_6 + 2);
  puVar26 = puVar33;
  if (*param_6 < 6) {
    puVar26 = (uint *)(param_6 + 2);
  }
  puVar25 = *(uint **)(param_8 + 2);
  puVar32 = puVar25;
  if (iVar2 < 6) {
    puVar32 = (uint *)(param_8 + 2);
  }
  uVar1 = *puVar32;
  if ((int)*puVar26 <= (int)*puVar32) {
    uVar1 = *puVar26;
  }
  if (*param_6 < 6) {
    puVar26 = (uint *)(param_6 + 6);
    puVar31 = (uint *)(param_6 + 4);
    puVar32 = (uint *)(param_6 + 5);
    puVar33 = (uint *)(param_6 + 3);
  }
  else {
    puVar26 = puVar33 + 4;
    puVar32 = puVar33 + 3;
    puVar31 = puVar33 + 2;
    puVar33 = puVar33 + 1;
  }
  lVar19 = (long)(int)*puVar26;
  uVar3 = *puVar31;
  uVar4 = *puVar32;
  uVar9 = *puVar33;
  puVar33 = puVar25 + 3;
  if (iVar2 < 6) {
    puVar33 = (uint *)(param_8 + 5);
  }
  uVar10 = *puVar33;
  lVar27 = (long)(int)uVar10;
  puVar33 = puVar25 + 2;
  if (iVar2 < 6) {
    puVar33 = (uint *)(param_8 + 4);
  }
  uVar11 = *puVar33;
  lVar28 = (long)(int)uVar11;
  puVar33 = puVar25 + 1;
  if (iVar2 < 6) {
    puVar33 = (uint *)(param_8 + 3);
  }
  uVar12 = *puVar33;
  sVar6 = *param_1;
  sVar7 = param_1[1];
  sVar8 = param_1[2];
  if (0 < (int)uVar1) {
    uVar17 = uVar9 * param_4;
    lVar20 = (long)(int)param_4;
    __n = -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2;
    lVar21 = (long)(int)param_3;
    lVar29 = (long)(int)(param_2 * param_4 * param_3 * *puVar26);
    lVar24 = lVar19 * lVar20 * 4;
    local_a0 = 0;
    local_200 = param_9;
    do {
      if (0 < (int)uVar12) {
        local_1d0 = local_200;
        local_1c8 = 0;
        do {
          if (0 < (int)uVar11) {
            iVar2 = *(int *)(param_1 + 10);
            local_198 = local_1d0;
            local_190 = 0;
            do {
              if (0 < (int)uVar10) {
                iVar13 = *(int *)(param_1 + 8) * (int)local_190 - (int)sVar7;
                local_158 = local_198;
                local_150 = 0;
                do {
                  if (0 < (int)param_2) {
                    iVar5 = *(int *)(param_1 + 6);
                    uVar30 = 0;
                    lVar23 = (((local_a0 * (long)(int)uVar12 + local_1c8) * lVar28 + local_190) *
                              lVar27 + local_150) * lVar29;
                    local_100 = local_158;
                    do {
                      iVar14 = (iVar2 * (int)local_1c8 - (int)sVar8) +
                               *(int *)(param_1 + 0x10) * (int)uVar30;
                      if ((iVar14 < 0) || ((int)uVar9 <= iVar14)) {
                        memset((void *)((long)param_9 +
                                       (lVar23 + uVar30 * lVar21 * lVar20 * lVar19) * 4),param_5,
                               -(ulong)(uVar17 * param_3 >> 0x1f) & 0xfffffffc00000000 |
                               (ulong)(uVar17 * param_3) << 2);
                      }
                      else if (0 < (int)param_3) {
                        if ((int)param_4 < 1) {
                          uVar34 = 0;
                          pvVar36 = local_100;
                          do {
                            iVar14 = iVar13 + *(int *)(param_1 + 0xe) * (int)uVar34;
                            if ((iVar14 < 0) || ((int)uVar3 <= iVar14)) {
                              memset(pvVar36,param_5,__n);
                            }
                            uVar34 = uVar34 + 1;
                            pvVar36 = (void *)((long)pvVar36 + lVar24);
                          } while (param_3 != uVar34);
                        }
                        else {
                          uVar34 = 0;
                          pvVar36 = local_100;
                          do {
                            iVar15 = iVar13 + *(int *)(param_1 + 0xe) * (int)uVar34;
                            if ((iVar15 < 0) || ((int)uVar3 <= iVar15)) {
                              memset((void *)((long)param_9 +
                                             (lVar23 + (uVar30 * lVar21 + uVar34) * lVar20 * lVar19)
                                             * 4),param_5,__n);
                            }
                            else {
                              uVar35 = 0;
                              __s = pvVar36;
                              do {
                                iVar16 = (iVar5 * (int)local_150 - (int)sVar6) +
                                         *(int *)(param_1 + 0xc) * (int)uVar35;
                                if ((iVar16 < 0) || ((int)uVar4 <= iVar16)) {
                                  memset(__s,param_5,(long)(int)uVar9 << 2);
                                }
                                else {
                                  memcpy(__s,(void *)(param_7 +
                                                     (long)((iVar16 + (iVar15 + (iVar14 + param_6[3]
                                                                                          * (int)
                                                  local_a0) * param_6[4]) * param_6[5]) * param_6[6]
                                                  ) * 4),(long)(int)uVar9 << 2);
                                }
                                uVar35 = uVar35 + 1;
                                __s = (void *)((long)__s + lVar19 * 4);
                              } while (param_4 != uVar35);
                            }
                            uVar34 = uVar34 + 1;
                            pvVar36 = (void *)((long)pvVar36 + lVar24);
                          } while (uVar34 != param_3);
                        }
                      }
                      uVar30 = uVar30 + 1;
                      local_100 = (void *)((long)local_100 + lVar19 * lVar20 * lVar21 * 4);
                    } while (uVar30 != param_2);
                  }
                  local_150 = local_150 + 1;
                  local_158 = (void *)((long)local_158 + lVar29 * 4);
                } while (local_150 != uVar10);
              }
              local_190 = local_190 + 1;
              local_198 = (void *)((long)local_198 + lVar29 * lVar27 * 4);
            } while (local_190 != uVar11);
          }
          local_1c8 = local_1c8 + 1;
          local_1d0 = (void *)((long)local_1d0 + lVar29 * lVar28 * lVar27 * 4);
        } while (local_1c8 != uVar12);
      }
      local_a0 = local_a0 + 1;
      local_200 = (void *)((long)local_200 + lVar29 * (int)uVar12 * lVar28 * lVar27 * 4);
    } while (local_a0 != uVar1);
  }
  if (*(long *)(lVar18 + 0x28) != lVar22) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

