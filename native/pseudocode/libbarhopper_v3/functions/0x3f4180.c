// rea decompile_all
// name: FUN_003f4180
// address: 0x3f4180
// body: available
// range: 0x3f4180-0x3f4447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f4180(ulong *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long *plVar31;
  long lVar32;
  long *plVar33;
  long lVar34;
  long lVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  long *local_a8;
  long local_a0;
  ulong local_98;
  long *local_78;
  ulong uStack_70;
  
  uVar23 = *param_1;
  if (param_2 < uVar23) {
    uVar7 = param_1[0xe];
    uVar10 = param_1[0xf];
    uVar8 = param_1[0x15];
    uVar3 = (uint)param_1[3];
    uVar4 = (ulong)uVar3;
    uVar5 = *(uint *)((long)param_1 + 0x1c);
    uVar6 = (ulong)uVar5;
    uVar9 = param_1[0x13];
    uVar11 = param_1[0x14];
    lVar18 = param_1[0x16] << (param_3 & 0x3f);
    uVar15 = param_1[1];
    uVar12 = *(uint *)((long)param_1 + 0x14);
    uVar27 = CONCAT44(0,uVar12);
    uVar16 = param_1[0x17];
    lVar26 = uVar7 * uVar10 * uVar6;
    uVar19 = uVar11 - 1;
    local_a0 = uVar7 * uVar10 * param_2 * uVar6;
    uVar20 = uVar8 - 1;
    uVar21 = uVar6 & 0xfffffffe;
    local_a8 = (long *)(uVar9 + local_a0 * uVar4 * 8);
    local_98 = param_2;
    do {
      if (uVar7 != 0) {
        local_78 = local_a8;
        uStack_70 = 0;
        lVar30 = local_a0;
        do {
          if (uVar3 != 0) {
            uVar25 = 0;
            plVar24 = local_78;
            do {
              uVar29 = uVar25 + uStack_70 * uVar4;
              uVar22 = 0;
              if ((uint)uVar15 <= uVar29) {
                uVar22 = uVar29 - (uint)uVar15;
              }
              if (uVar10 != 0) {
                uVar29 = uVar19;
                if (uVar22 <= uVar19) {
                  uVar29 = uVar22;
                }
                lVar17 = (uVar29 + local_98 * uVar11) * uVar8;
                lVar28 = 0;
                uVar29 = 0;
                plVar31 = plVar24;
                lVar32 = lVar30;
                do {
                  if (uVar5 != 0) {
                    if (uVar5 == 1 || uVar3 != 1) {
                      uVar22 = 0;
                    }
                    else {
                      uVar22 = uVar21;
                      plVar33 = plVar31;
                      lVar34 = 0;
                      lVar35 = 1;
                      do {
                        auVar36._0_8_ = lVar34 + uVar29 * uVar6;
                        auVar36._8_8_ = lVar35 + uVar29 * uVar6;
                        auVar37._8_4_ = uVar12;
                        auVar37._0_8_ = uVar27;
                        auVar37._12_4_ = 0;
                        auVar37 = NEON_uqsub(auVar36,auVar37,8);
                        auVar13._8_8_ = uVar20;
                        auVar13._0_8_ = uVar20;
                        auVar14._8_8_ = -(ulong)(uVar20 < auVar37._8_8_);
                        auVar14._0_8_ = -(ulong)(uVar20 < auVar37._0_8_);
                        auVar37 = auVar37 ^ (auVar37 ^ auVar13) & auVar14;
                        lVar34 = lVar34 + 2;
                        lVar35 = lVar35 + 2;
                        uVar22 = uVar22 - 2;
                        plVar33[1] = (auVar37._8_8_ + lVar17) * lVar18 + uVar16;
                        *plVar33 = (auVar37._0_8_ + lVar17) * lVar18 + uVar16;
                        plVar33 = plVar33 + uVar4 * 2;
                      } while (uVar22 != 0);
                      uVar22 = uVar21;
                      if (uVar21 == uVar6) goto LAB_003f434c;
                    }
                    lVar34 = uVar6 - uVar22;
                    plVar33 = (long *)(uVar9 + (uVar25 + uVar4 * (uVar22 + lVar32)) * 8);
                    uVar22 = uVar22 + lVar28;
                    do {
                      uVar1 = uVar22;
                      if (uVar27 <= uVar22) {
                        uVar1 = uVar27;
                      }
                      uVar2 = uVar20;
                      if (uVar22 - uVar1 <= uVar20) {
                        uVar2 = uVar22 - uVar1;
                      }
                      lVar34 = lVar34 + -1;
                      *plVar33 = uVar16 + (uVar2 + lVar17) * lVar18;
                      plVar33 = plVar33 + uVar4;
                      uVar22 = uVar22 + 1;
                    } while (lVar34 != 0);
                  }
LAB_003f434c:
                  uVar29 = uVar29 + 1;
                  plVar31 = plVar31 + uVar6 * uVar4;
                  lVar32 = lVar32 + uVar6;
                  lVar28 = lVar28 + uVar6;
                } while (uVar29 != uVar10);
              }
              uVar25 = uVar25 + 1;
              plVar24 = plVar24 + 1;
            } while (uVar25 != uVar4);
          }
          uStack_70 = uStack_70 + 1;
          local_78 = local_78 + uVar10 * uVar6 * uVar4;
          lVar30 = lVar30 + uVar10 * uVar6;
        } while (uStack_70 != uVar7);
      }
      local_a8 = local_a8 + lVar26 * uVar4;
      local_98 = local_98 + 1;
      local_a0 = local_a0 + lVar26;
    } while (local_98 != uVar23);
  }
  return;
}

