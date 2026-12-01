// rea decompile_all
// name: FUN_003f2d48
// address: 0x3f2d48
// body: available
// range: 0x3f2d48-0x3f3183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f2d48(long param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long *local_120;
  long local_118;
  long local_110;
  long *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_70;
  
  lVar25 = *(long *)(param_1 + 0xa0);
  if (lVar25 != 0) {
    uVar10 = *(ulong *)(param_1 + 0x70);
    uVar11 = *(ulong *)(param_1 + 0x78);
    lVar20 = *(long *)(param_1 + 0x98);
    lVar36 = *(long *)(param_1 + 0x138);
    lVar39 = *(long *)(param_1 + 0xa8);
    uVar2 = *(uint *)(param_1 + 0x1c);
    uVar3 = (ulong)uVar2;
    uVar7 = (ulong)*(uint *)(param_1 + 0x20);
    uVar4 = (ulong)*(uint *)(param_1 + 0x24);
    uVar8 = (ulong)*(uint *)(param_1 + 0x28);
    uVar22 = (ulong)*(uint *)(param_1 + 0x2c);
    uVar5 = (ulong)*(uint *)(param_1 + 0x14);
    uVar6 = *(uint *)(param_1 + 0x18);
    uVar9 = (ulong)uVar6;
    uVar13 = *(uint *)(param_1 + 8);
    lVar12 = *(long *)(param_1 + 0x88);
    uVar30 = uVar3 & 0xfffffffc;
    lVar16 = *(long *)(param_1 + 0x80) << (param_4 & 0x3f);
    uVar26 = uVar3 & 0xfffffffe;
    local_120 = (long *)(lVar20 + 0x10);
    lVar31 = uVar11 * uVar13;
    lVar41 = param_3 * uVar9 * 8;
    lVar42 = lVar31 + uVar5;
    lVar27 = uVar11 * lVar16 * uVar7;
    lVar28 = uVar11 * lVar16 * uVar8;
    local_128 = -lVar42;
    local_130 = lVar12 + lVar16 * ((uVar22 - lVar31) - uVar5);
    local_138 = lVar12 - lVar42 * lVar16;
    lVar42 = uVar9 * 8;
    local_140 = lVar20 + lVar42;
    local_118 = 0;
    local_110 = 0;
    local_148 = lVar20;
    do {
      if (uVar6 != 0) {
        uVar29 = 0;
        local_b8 = local_138;
        local_b0 = local_128;
        local_c8 = local_130;
        local_c0 = local_140;
        local_70 = local_110;
        local_d0 = local_120;
        lVar31 = local_148;
        do {
          if ((local_118 * uVar7 - (ulong)uVar13) + uVar29 * uVar8 < uVar10) {
            if (lVar39 != 0) {
              lVar14 = 0;
              lVar17 = 0;
              lVar21 = local_b8;
              lVar37 = lVar31;
              lVar40 = local_b0;
              lVar38 = local_c0;
              uVar18 = -uVar5;
              lVar35 = local_c8;
              do {
                if (uVar2 != 0) {
                  if (uVar2 == 1 || uVar6 != 1) {
                    uVar33 = 0;
                  }
                  else {
                    lVar23 = 0;
                    lVar32 = 0;
                    uVar34 = uVar26;
                    uVar33 = uVar18;
                    do {
                      lVar24 = lVar21 + lVar32;
                      if (uVar11 <= uVar33) {
                        lVar24 = lVar36;
                      }
                      lVar1 = lVar35 + lVar32;
                      if (uVar11 <= uVar22 + uVar33) {
                        lVar1 = lVar36;
                      }
                      lVar32 = lVar32 + lVar16 * uVar22 * 2;
                      uVar33 = uVar33 + uVar22 * 2;
                      *(long *)(lVar37 + lVar23) = lVar24;
                      uVar34 = uVar34 - 2;
                      *(long *)(lVar38 + lVar23) = lVar1;
                      lVar23 = lVar23 + uVar9 * 0x10;
                    } while (uVar34 != 0);
                    uVar33 = uVar26;
                    if (uVar26 == uVar3) goto LAB_003f2fe8;
                  }
                  lVar24 = uVar3 - uVar33;
                  uVar34 = uVar18 + uVar22 * uVar33;
                  lVar32 = lVar12 + lVar16 * (lVar40 + uVar22 * uVar33);
                  lVar23 = lVar42 * (uVar33 + lVar14);
                  do {
                    lVar1 = lVar32;
                    if (uVar11 <= uVar34) {
                      lVar1 = lVar36;
                    }
                    uVar34 = uVar34 + uVar22;
                    lVar24 = lVar24 + -1;
                    lVar32 = lVar32 + lVar16 * uVar22;
                    *(long *)(lVar31 + lVar23) = lVar1;
                    lVar23 = lVar23 + lVar42;
                  } while (lVar24 != 0);
                }
LAB_003f2fe8:
                lVar17 = lVar17 + 1;
                uVar18 = uVar18 + uVar4;
                lVar38 = lVar38 + lVar41;
                lVar35 = lVar35 + lVar16 * uVar4;
                lVar21 = lVar21 + lVar16 * uVar4;
                lVar37 = lVar37 + lVar41;
                lVar40 = lVar40 + uVar4;
                lVar14 = lVar14 + param_3;
              } while (lVar17 != lVar39);
            }
          }
          else if (lVar39 != 0) {
            lVar38 = 0;
            lVar17 = 0;
            plVar15 = local_d0;
            do {
              if (uVar2 != 0) {
                if (uVar2 < 4 || uVar6 != 1) {
                  uVar18 = 0;
                }
                else {
                  plVar19 = plVar15;
                  uVar18 = uVar30;
                  do {
                    plVar19[-1] = lVar36;
                    plVar19[-2] = lVar36;
                    plVar19[1] = lVar36;
                    *plVar19 = lVar36;
                    uVar18 = uVar18 - 4;
                    plVar19 = plVar19 + uVar9 * 4;
                  } while (uVar18 != 0);
                  uVar18 = uVar30;
                  if (uVar30 == uVar3) goto LAB_003f30e4;
                }
                lVar35 = uVar3 - uVar18;
                plVar19 = (long *)(lVar20 + (local_70 + uVar9 * (uVar18 + lVar38)) * 8);
                do {
                  *plVar19 = lVar36;
                  lVar35 = lVar35 + -1;
                  plVar19 = plVar19 + uVar9;
                } while (lVar35 != 0);
              }
LAB_003f30e4:
              lVar17 = lVar17 + 1;
              plVar15 = plVar15 + param_3 * uVar9;
              lVar38 = lVar38 + param_3;
            } while (lVar17 != lVar39);
          }
          lVar31 = lVar31 + 8;
          local_d0 = local_d0 + 1;
          uVar29 = uVar29 + 1;
          local_70 = local_70 + 1;
          local_c8 = local_c8 + lVar28;
          local_c0 = local_c0 + 8;
          local_b8 = local_b8 + lVar28;
          local_b0 = local_b0 + uVar11 * uVar8;
        } while (uVar29 != uVar9);
      }
      local_118 = local_118 + 1;
      local_120 = local_120 + param_2;
      local_110 = local_110 + param_2;
      local_130 = local_130 + lVar27;
      local_140 = local_140 + param_2 * 8;
      local_138 = local_138 + lVar27;
      local_148 = local_148 + param_2 * 8;
      local_128 = local_128 + uVar11 * uVar7;
    } while (local_118 != lVar25);
  }
  return;
}

