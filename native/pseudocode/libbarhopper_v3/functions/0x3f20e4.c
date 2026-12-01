// rea decompile_all
// name: FUN_003f20e4
// address: 0x3f20e4
// body: available
// range: 0x3f20e4-0x3f25c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f20e4(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long *plVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long local_160;
  long local_158;
  long *local_150;
  long local_148;
  ulong local_110;
  ulong local_108;
  long local_100;
  ulong local_e8;
  long *local_d0;
  long local_c8;
  long local_88;
  
  lVar8 = *(long *)(param_1 + 0xa8);
  uVar16 = lVar8 * *(long *)(param_1 + 0xa0);
  uVar11 = 0;
  if (param_2 != 0) {
    uVar11 = uVar16 / param_2;
  }
  if (uVar16 != uVar11 * param_2) {
    uVar11 = uVar11 + 1;
  }
  if (lVar8 + -1 == 0) {
    local_108 = 0;
    local_100 = 0;
    local_110 = 1;
  }
  else {
    uVar3 = 0x3f - (int)LZCOUNT(lVar8 + -1);
    uVar29 = lVar8 << (LZCOUNT(lVar8) & 0x3fU);
    uVar28 = uVar29 >> 0x20;
    uVar30 = (2L << ((ulong)uVar3 & 0x3f)) - lVar8 << (LZCOUNT(lVar8) & 0x3fU);
    uVar26 = 0;
    if (uVar28 != 0) {
      uVar26 = uVar30 / uVar28;
    }
    uVar15 = uVar30 - uVar26 * uVar28;
    do {
      if ((uVar26 >> 0x20 == 0) && (uVar26 * (uVar29 & 0xffffffff) <= uVar15 << 0x20)) break;
      uVar15 = uVar15 + uVar28;
      uVar26 = uVar26 - 1;
    } while (uVar15 >> 0x20 == 0);
    uVar30 = (uVar30 << 0x20) - uVar26 * uVar29;
    local_110 = 0;
    if (uVar28 != 0) {
      local_110 = uVar30 / uVar28;
    }
    uVar30 = uVar30 - local_110 * uVar28;
    do {
      if ((local_110 >> 0x20 == 0) && (local_110 * (uVar29 & 0xffffffff) <= uVar30 << 0x20))
      goto LAB_003f21e0;
      uVar30 = uVar30 + uVar28;
      local_110 = local_110 - 1;
    } while (uVar30 >> 0x20 == 0);
    local_110 = local_110 & 0xffffffff;
LAB_003f21e0:
    local_110 = (uVar26 << 0x20 | 1) + local_110;
    local_108 = (ulong)(uVar3 & 0xff);
    local_100 = 1;
  }
  if (uVar11 * param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x1c);
    uVar26 = (ulong)uVar3;
    uVar6 = *(uint *)(param_1 + 0x20);
    uVar4 = *(uint *)(param_1 + 0x24);
    uVar28 = (ulong)*(uint *)(param_1 + 0x28);
    lVar9 = *(long *)(param_1 + 0x88);
    uVar15 = (ulong)*(uint *)(param_1 + 0x2c);
    lVar31 = *(long *)(param_1 + 0x98);
    uVar5 = *(uint *)(param_1 + 0x14);
    uVar7 = *(uint *)(param_1 + 0x18);
    uVar10 = *(uint *)(param_1 + 8);
    uVar16 = uVar16 - 1;
    local_e8 = 0;
    lVar34 = *(long *)(param_1 + 0x80) << (param_3 & 0x3f);
    uVar20 = uVar26 & 0xfffffffc;
    uVar17 = uVar26 & 0xfffffffe;
    lVar37 = *(long *)(param_1 + 0x138);
    uVar29 = *(ulong *)(param_1 + 0x70);
    uVar30 = *(ulong *)(param_1 + 0x78);
    local_150 = (long *)(lVar31 + 0x10);
    lVar21 = -(ulong)uVar5;
    lVar18 = param_2 * uVar26;
    lVar38 = lVar18 * (ulong)uVar7;
    lVar40 = param_2 * 8;
    lVar27 = uVar30 * lVar34 * uVar28;
    local_158 = lVar31 + lVar40;
    local_148 = 0;
    local_160 = lVar31;
    do {
      if (param_2 != 0) {
        uVar22 = 0;
        local_88 = local_148;
        local_d0 = local_150;
        local_c8 = local_158;
        uVar35 = local_e8;
        lVar39 = local_160;
        do {
          uVar1 = uVar35;
          if (uVar16 <= uVar35) {
            uVar1 = uVar16;
          }
          uVar23 = uVar16;
          if (uVar22 + local_e8 <= uVar16) {
            uVar23 = uVar22 + local_e8;
          }
          if (uVar7 != 0) {
            lVar36 = 0;
            uVar14 = 0;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = uVar23;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = local_110;
            lVar32 = SUB168(auVar12 * auVar13,8);
            uVar23 = (uVar23 - lVar32 >> local_100) + lVar32 >> (local_108 & 0x3f);
            lVar24 = uVar23 * uVar6;
            lVar19 = (ulong)uVar4 * (uVar1 - uVar23 * lVar8);
            lVar25 = uVar30 * (lVar24 - (ulong)uVar10);
            uVar1 = lVar21 + lVar19;
            lVar32 = lVar21 + lVar25 + lVar19;
            lVar19 = lVar34 * ((uVar15 - uVar5) + lVar25 + lVar19);
            lVar47 = lVar34 * lVar32;
            plVar33 = local_d0;
            lVar25 = local_c8;
            lVar46 = lVar39;
            do {
              if ((lVar24 - (ulong)uVar10) + uVar14 * uVar28 < uVar29) {
                if (uVar3 != 0) {
                  if (uVar3 == 1 || param_2 != 1) {
                    uVar23 = 0;
                  }
                  else {
                    lVar41 = 0;
                    lVar45 = lVar9;
                    uVar44 = uVar17;
                    uVar23 = uVar1;
                    do {
                      lVar42 = lVar47 + lVar45;
                      if (uVar30 <= uVar23) {
                        lVar42 = lVar37;
                      }
                      lVar2 = lVar19 + lVar45;
                      if (uVar30 <= uVar15 + uVar23) {
                        lVar2 = lVar37;
                      }
                      lVar45 = lVar45 + lVar34 * uVar15 * 2;
                      uVar23 = uVar23 + uVar15 * 2;
                      *(long *)(lVar46 + lVar41) = lVar42;
                      uVar44 = uVar44 - 2;
                      *(long *)(lVar25 + lVar41) = lVar2;
                      lVar41 = lVar41 + param_2 * 0x10;
                    } while (uVar44 != 0);
                    uVar23 = uVar17;
                    if (uVar17 == uVar26) goto LAB_003f2448;
                  }
                  lVar45 = lVar40 * (uVar23 + lVar36);
                  lVar42 = uVar26 - uVar23;
                  uVar44 = uVar1 + uVar15 * uVar23;
                  lVar41 = lVar9 + lVar34 * (lVar32 + uVar15 * uVar23);
                  do {
                    lVar2 = lVar41;
                    if (uVar30 <= uVar44) {
                      lVar2 = lVar37;
                    }
                    uVar44 = uVar44 + uVar15;
                    lVar42 = lVar42 + -1;
                    *(long *)(lVar39 + lVar45) = lVar2;
                    lVar45 = lVar45 + lVar40;
                    lVar41 = lVar41 + lVar34 * uVar15;
                  } while (lVar42 != 0);
                }
              }
              else if (uVar3 != 0) {
                if (uVar3 < 4 || param_2 != 1) {
                  uVar23 = 0;
                }
                else {
                  uVar23 = uVar20;
                  plVar43 = plVar33;
                  do {
                    plVar43[-1] = lVar37;
                    plVar43[-2] = lVar37;
                    plVar43[1] = lVar37;
                    *plVar43 = lVar37;
                    uVar23 = uVar23 - 4;
                    plVar43 = plVar43 + param_2 * 4;
                  } while (uVar23 != 0);
                  uVar23 = uVar20;
                  if (uVar20 == uVar26) goto LAB_003f2448;
                }
                lVar45 = uVar26 - uVar23;
                plVar43 = (long *)(lVar31 + (local_88 + param_2 * (uVar23 + lVar36)) * 8);
                do {
                  *plVar43 = lVar37;
                  lVar45 = lVar45 + -1;
                  plVar43 = plVar43 + param_2;
                } while (lVar45 != 0);
              }
LAB_003f2448:
              uVar14 = uVar14 + 1;
              plVar33 = plVar33 + lVar18;
              lVar36 = lVar36 + uVar26;
              lVar19 = lVar19 + lVar27;
              lVar25 = lVar25 + lVar18 * 8;
              lVar47 = lVar47 + lVar27;
              lVar46 = lVar46 + lVar18 * 8;
              lVar32 = lVar32 + uVar30 * uVar28;
            } while (uVar14 != uVar7);
          }
          lVar39 = lVar39 + 8;
          local_d0 = local_d0 + 1;
          uVar22 = uVar22 + 1;
          uVar35 = uVar35 + 1;
          local_88 = local_88 + 1;
          local_c8 = local_c8 + 8;
        } while (uVar22 != param_2);
      }
      local_150 = local_150 + lVar38;
      local_e8 = local_e8 + param_2;
      local_148 = local_148 + lVar38;
      local_158 = local_158 + lVar38 * 8;
      local_160 = local_160 + lVar38 * 8;
    } while (local_e8 < uVar11 * param_2);
  }
  return;
}

