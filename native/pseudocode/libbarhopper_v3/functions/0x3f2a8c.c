// rea decompile_all
// name: FUN_003f2a8c
// address: 0x3f2a8c
// body: available
// range: 0x3f2a8c-0x3f2d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f2a8c(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  long *plVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long *plVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  
  uVar16 = *(uint *)(param_1 + 0x20);
  uVar30 = (ulong)uVar16;
  if (uVar16 != 0) {
    uVar11 = *(ulong *)(param_1 + 0xa0);
    lVar13 = *(long *)(param_1 + 0xa8);
    lVar14 = *(long *)(param_1 + 0x88);
    uVar17 = *(uint *)(param_1 + 0x24);
    uVar35 = (ulong)uVar17;
    uVar18 = *(uint *)(param_1 + 0x14);
    uVar19 = *(uint *)(param_1 + 8);
    lVar33 = *(long *)(param_1 + 0x138);
    uVar12 = *(ulong *)(param_1 + 0x70);
    uVar15 = *(ulong *)(param_1 + 0x78);
    uVar9 = *(uint *)(param_1 + 0x18);
    uVar10 = *(uint *)(param_1 + 0x1c);
    lVar28 = *(long *)(param_1 + 0x150);
    plVar34 = *(long **)(param_1 + 0x98);
    lVar25 = *(long *)(param_1 + 0x80) << (param_3 & 0x3f);
    uVar20 = 0;
    if (uVar16 != 0) {
      uVar20 = uVar19 / uVar16;
    }
    uVar21 = 0;
    if (uVar17 != 0) {
      uVar21 = uVar18 / uVar17;
    }
    uVar31 = (ulong)(uVar19 - uVar20 * uVar16);
    uVar43 = 0;
    uVar32 = (ulong)(uVar18 - uVar21 * uVar17);
    uVar36 = param_2 & 0xfffffffffffffffe;
    do {
      uVar4 = uVar30;
      if (uVar31 <= uVar43) {
        uVar4 = 0;
      }
      if (uVar17 != 0) {
        uVar27 = 0;
        uVar4 = (uVar43 - uVar31) + uVar4;
        do {
          *(long **)(lVar28 + 0x10) = plVar34;
          uVar5 = uVar35;
          if (uVar32 <= uVar27) {
            uVar5 = 0;
          }
          lVar1 = uVar5 + (uVar27 - uVar32);
          uVar37 = lVar13 - lVar1;
          uVar5 = 0;
          if (uVar35 != 0) {
            uVar5 = uVar37 / uVar35;
          }
          if (uVar37 != uVar5 * uVar35) {
            uVar5 = uVar5 + 1;
          }
          uVar37 = 0;
          if (param_2 != 0) {
            uVar37 = uVar5 / param_2;
          }
          if (uVar5 != uVar37 * param_2) {
            uVar37 = uVar37 + 1;
          }
          *(ulong *)(lVar28 + 0x30) = *(long *)(lVar28 + 0x38) * param_2 * uVar37;
          if (uVar4 < uVar11) {
            uVar41 = uVar5 - 1;
            uVar37 = uVar4;
            do {
              if (uVar5 != 0) {
                uVar42 = 0;
                uVar24 = uVar43;
                do {
                  for (; uVar24 < uVar9; uVar24 = uVar24 + uVar30) {
                    if (uVar27 < uVar10) {
                      uVar22 = 0;
                      if (uVar30 != 0) {
                        uVar22 = ((uVar37 + uVar19) - uVar24) / uVar30;
                      }
                      lVar26 = uVar22 * uVar15;
                      uVar38 = uVar27;
                      do {
                        if (param_2 != 0) {
                          lVar29 = (lVar1 + (ulong)uVar18) - uVar38;
                          uVar39 = 0;
                          if (param_2 == 1) {
                            plVar40 = plVar34;
                          }
                          else {
                            plVar40 = plVar34 + uVar36;
                            do {
                              uVar2 = uVar42 + uVar39;
                              uVar23 = uVar41;
                              if (uVar2 <= uVar41) {
                                uVar23 = uVar2;
                              }
                              uVar8 = uVar41;
                              if (uVar2 + 1 <= uVar41) {
                                uVar8 = uVar2 + 1;
                              }
                              uVar2 = 0;
                              if (uVar35 != 0) {
                                uVar2 = (lVar29 + uVar23 * uVar35) / uVar35;
                              }
                              uVar23 = 0;
                              if (uVar35 != 0) {
                                uVar23 = (lVar29 + uVar8 * uVar35) / uVar35;
                              }
                              plVar3 = plVar34 + uVar39;
                              uVar39 = uVar39 + 2;
                              lVar6 = lVar14 + (uVar2 + lVar26) * lVar25;
                              if (uVar12 <= uVar22 || uVar15 <= uVar2) {
                                lVar6 = lVar33;
                              }
                              lVar7 = lVar14 + (uVar23 + lVar26) * lVar25;
                              if (uVar12 <= uVar22 || uVar15 <= uVar23) {
                                lVar7 = lVar33;
                              }
                              *plVar3 = lVar6;
                              plVar3[1] = lVar7;
                            } while (uVar36 != uVar39);
                            uVar39 = uVar36;
                            plVar34 = plVar40;
                            if (uVar36 == param_2) goto LAB_003f2c3c;
                          }
                          do {
                            uVar2 = uVar41;
                            if (uVar42 + uVar39 <= uVar41) {
                              uVar2 = uVar42 + uVar39;
                            }
                            uVar23 = 0;
                            if (uVar35 != 0) {
                              uVar23 = (lVar29 + uVar2 * uVar35) / uVar35;
                            }
                            uVar39 = uVar39 + 1;
                            lVar6 = lVar14 + (uVar23 + lVar26) * lVar25;
                            if (uVar15 <= uVar23 || uVar12 <= uVar22) {
                              lVar6 = lVar33;
                            }
                            plVar34 = plVar40 + 1;
                            *plVar40 = lVar6;
                            plVar40 = plVar34;
                          } while (param_2 != uVar39);
                        }
LAB_003f2c3c:
                        uVar38 = uVar38 + uVar35;
                      } while (uVar38 < uVar10);
                    }
                  }
                  uVar42 = uVar42 + param_2;
                  uVar24 = uVar43;
                } while (uVar42 < uVar5);
              }
              uVar37 = uVar37 + uVar30;
            } while (uVar37 < uVar11);
          }
          uVar27 = uVar27 + 1;
          lVar28 = lVar28 + 0x48;
        } while (uVar27 != uVar35);
      }
      uVar43 = uVar43 + 1;
    } while (uVar43 != uVar30);
  }
  return;
}

