// rea decompile_all
// name: FUN_003f3184
// address: 0x3f3184
// body: available
// range: 0x3f3184-0x3f3603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3184(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  ulong uVar44;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_68;
  
  local_a0 = *(long *)(param_1 + 0x98);
  lVar13 = *(long *)(param_1 + 0xa0);
  uVar22 = *(ulong *)(param_1 + 0x70);
  uVar15 = *(uint *)(param_1 + 8);
  uVar33 = (ulong)uVar15;
  uVar16 = *(uint *)(param_1 + 0x2c);
  uVar36 = (ulong)uVar16;
  uVar3 = *(uint *)(param_1 + 0x1c);
  uVar5 = (ulong)uVar3;
  uVar8 = *(uint *)(param_1 + 0x20);
  lVar14 = *(long *)(param_1 + 0x88);
  uVar23 = *(ulong *)(param_1 + 0x78);
  uVar6 = (ulong)*(uint *)(param_1 + 0x24);
  uVar9 = *(uint *)(param_1 + 0x28);
  uVar11 = (ulong)uVar9;
  lVar30 = *(long *)(param_1 + 0xa8);
  uVar4 = *(uint *)(param_1 + 0x14);
  uVar7 = (ulong)uVar4;
  uVar10 = *(uint *)(param_1 + 0x18);
  uVar12 = (ulong)uVar10;
  lVar18 = *(long *)(param_1 + 0x80) << (param_4 & 0x3f);
  if ((uVar16 | uVar9) < 2) {
    if (lVar13 != 0) {
      uVar22 = uVar22 - 1;
      lVar40 = uVar12 * 8;
      lVar43 = param_3 * uVar12 * 8;
      uVar24 = uVar23 - 1;
      uVar21 = uVar5 & 0xfffffffe;
      local_b0 = local_a0 + lVar40;
      local_a8 = 0;
      do {
        if (uVar10 != 0) {
          uVar37 = 0;
          local_68 = local_b0;
          lVar41 = local_a0;
          do {
            uVar27 = local_a8 * (ulong)uVar8 + uVar37 * uVar11;
            uVar44 = 0;
            if (uVar33 <= uVar27) {
              uVar44 = uVar27 - uVar33;
            }
            if (lVar30 != 0) {
              lVar28 = 0;
              uVar27 = 0;
              uVar25 = uVar22;
              if (uVar44 <= uVar22) {
                uVar25 = uVar44;
              }
              lVar31 = 0;
              lVar32 = uVar25 * uVar23;
              uVar44 = uVar36;
              lVar42 = lVar41;
              lVar29 = local_68;
              do {
                if (uVar3 != 0) {
                  if (uVar3 == 1 || uVar10 != 1) {
                    uVar25 = 0;
                  }
                  else {
                    lVar19 = 0;
                    uVar25 = uVar44;
                    uVar26 = uVar27;
                    uVar39 = uVar21;
                    do {
                      uVar38 = uVar25;
                      if (uVar7 <= uVar25) {
                        uVar38 = uVar7;
                      }
                      uVar20 = uVar26;
                      if (uVar7 <= uVar26) {
                        uVar20 = uVar7;
                      }
                      uVar1 = uVar24;
                      if (uVar26 - uVar20 <= uVar24) {
                        uVar1 = uVar26 - uVar20;
                      }
                      uVar20 = uVar24;
                      if (uVar25 - uVar38 <= uVar24) {
                        uVar20 = uVar25 - uVar38;
                      }
                      uVar25 = uVar25 + uVar36 * 2;
                      uVar39 = uVar39 - 2;
                      *(ulong *)(lVar42 + lVar19) = lVar14 + (uVar1 + lVar32) * lVar18;
                      *(ulong *)(lVar29 + lVar19) = lVar14 + (uVar20 + lVar32) * lVar18;
                      lVar19 = lVar19 + uVar12 * 0x10;
                      uVar26 = uVar26 + uVar36 * 2;
                    } while (uVar39 != 0);
                    uVar25 = uVar21;
                    if (uVar21 == uVar5) goto LAB_003f3500;
                  }
                  lVar34 = uVar5 - uVar25;
                  uVar26 = uVar27 + uVar36 * uVar25;
                  lVar19 = lVar40 * (uVar25 + lVar28);
                  do {
                    uVar25 = uVar26;
                    if (uVar7 <= uVar26) {
                      uVar25 = uVar7;
                    }
                    uVar39 = uVar24;
                    if (uVar26 - uVar25 <= uVar24) {
                      uVar39 = uVar26 - uVar25;
                    }
                    uVar26 = uVar26 + uVar36;
                    lVar34 = lVar34 + -1;
                    *(ulong *)(lVar41 + lVar19) = lVar14 + (uVar39 + lVar32) * lVar18;
                    lVar19 = lVar19 + lVar40;
                  } while (lVar34 != 0);
                }
LAB_003f3500:
                lVar31 = lVar31 + 1;
                uVar44 = uVar44 + uVar6;
                lVar29 = lVar29 + lVar43;
                uVar27 = uVar27 + uVar6;
                lVar42 = lVar42 + lVar43;
                lVar28 = lVar28 + param_3;
              } while (lVar31 != lVar30);
            }
            lVar41 = lVar41 + 8;
            local_68 = local_68 + 8;
            uVar37 = uVar37 + 1;
          } while (uVar37 != uVar12);
        }
        local_a8 = local_a8 + 1;
        local_b0 = local_b0 + param_2 * 8;
        local_a0 = local_a0 + param_2 * 8;
      } while (local_a8 != lVar13);
    }
  }
  else if (lVar13 != 0) {
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = uVar4 / uVar16;
    }
    uVar21 = (ulong)(uVar4 - uVar17 * uVar16);
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = uVar15 / uVar9;
    }
    lVar40 = uVar12 * 8;
    uVar24 = (ulong)(uVar15 - uVar4 * uVar9);
    local_b0 = local_a0 + lVar40;
    uVar37 = uVar5 & 0xfffffffe;
    lVar43 = param_3 * uVar12 * 8;
    local_a8 = 0;
    do {
      if (uVar10 != 0) {
        uVar44 = 0;
        uVar25 = local_a8 * (ulong)uVar8;
        uVar27 = uVar11;
        if (uVar24 <= uVar25) {
          uVar27 = 0;
        }
        lVar28 = local_a0;
        lVar41 = local_b0;
        do {
          if (lVar30 != 0) {
            lVar29 = 0;
            lVar31 = 0;
            uVar26 = (uVar25 - uVar33) + uVar44 * uVar11;
            if (uVar22 <= uVar26) {
              uVar26 = (uVar25 - uVar24) + uVar27;
            }
            lVar19 = uVar26 * uVar23;
            uVar26 = -uVar7;
            lVar32 = lVar28;
            lVar42 = lVar41;
            do {
              if (uVar3 != 0) {
                uVar39 = uVar36;
                if (uVar21 <= lVar31 * uVar6) {
                  uVar39 = 0;
                }
                uVar39 = (lVar31 * uVar6 - uVar21) + uVar39;
                uVar38 = 0;
                if (uVar3 != 1 && uVar10 == 1) {
                  lVar34 = 0;
                  uVar20 = uVar37;
                  uVar38 = uVar26;
                  do {
                    uVar1 = uVar38;
                    if (uVar23 <= uVar38) {
                      uVar1 = uVar39;
                    }
                    uVar2 = uVar36 + uVar38;
                    if (uVar23 <= uVar36 + uVar38) {
                      uVar2 = uVar39;
                    }
                    uVar38 = uVar38 + uVar36 * 2;
                    uVar20 = uVar20 - 2;
                    *(ulong *)(lVar32 + lVar34) = lVar14 + (uVar1 + lVar19) * lVar18;
                    *(ulong *)(lVar42 + lVar34) = lVar14 + (uVar2 + lVar19) * lVar18;
                    lVar34 = lVar34 + uVar12 * 0x10;
                  } while (uVar20 != 0);
                  uVar38 = uVar37;
                  if (uVar37 == uVar5) goto LAB_003f3318;
                }
                lVar35 = uVar5 - uVar38;
                uVar20 = uVar26 + uVar36 * uVar38;
                lVar34 = lVar40 * (uVar38 + lVar29);
                do {
                  uVar38 = uVar20;
                  if (uVar23 <= uVar20) {
                    uVar38 = uVar39;
                  }
                  lVar35 = lVar35 + -1;
                  uVar20 = uVar20 + uVar36;
                  *(ulong *)(lVar28 + lVar34) = lVar14 + (uVar38 + lVar19) * lVar18;
                  lVar34 = lVar34 + lVar40;
                } while (lVar35 != 0);
              }
LAB_003f3318:
              lVar31 = lVar31 + 1;
              uVar26 = uVar26 + uVar6;
              lVar42 = lVar42 + lVar43;
              lVar32 = lVar32 + lVar43;
              lVar29 = lVar29 + param_3;
            } while (lVar31 != lVar30);
          }
          uVar44 = uVar44 + 1;
          lVar41 = lVar41 + 8;
          lVar28 = lVar28 + 8;
        } while (uVar44 != uVar12);
      }
      local_a8 = local_a8 + 1;
      local_b0 = local_b0 + param_2 * 8;
      local_a0 = local_a0 + param_2 * 8;
    } while (local_a8 != lVar13);
  }
  return;
}

