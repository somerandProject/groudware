// rea decompile_all
// name: FUN_003e4cc0
// address: 0x3e4cc0
// body: available
// range: 0x3e4cc0-0x3e4fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e4cc0(long *param_1,long param_2,ulong param_3,ulong param_4,long param_5,long param_6,
            long param_7)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  
  if ((int)param_1[0x34] == 6) {
    *(undefined4 *)(param_1 + 0x72) = 0;
    if ((DAT_004ae038 & 1) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
      if ((param_3 != 0) && (param_4 != 0)) {
        if (param_2 == 0) {
          uVar11 = 2;
        }
        else {
          uVar19 = (ulong)*(uint *)(param_1 + 3);
          uVar16 = (ulong)*(uint *)((long)param_1 + 0x1c);
          *param_1 = param_2;
          param_1[0xe] = param_3;
          param_1[0xf] = param_4;
          param_1[0x11] = param_5;
          if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) == 0) {
            uVar9 = 0;
            if (uVar19 != 0) {
              uVar9 = (*(uint *)(param_1 + 1) + param_3 + (ulong)*(uint *)(param_1 + 2)) / uVar19;
            }
            uVar20 = 0;
            if (uVar16 != 0) {
              uVar20 = (*(uint *)((long)param_1 + 0x14) + param_4 +
                       (ulong)*(uint *)((long)param_1 + 0xc)) / uVar16;
            }
            param_1[0x14] = uVar9;
            param_1[0x15] = uVar20;
          }
          else {
            uVar9 = 0;
            if (uVar19 != 0) {
              uVar9 = param_3 / uVar19;
            }
            uVar20 = 0;
            if (uVar16 != 0) {
              uVar20 = param_4 / uVar16;
            }
            if (param_3 != uVar9 * uVar19) {
              uVar9 = uVar9 + 1;
            }
            if (param_4 != uVar20 * uVar16) {
              uVar20 = uVar20 + 1;
            }
            uVar4 = (int)uVar9 * *(uint *)(param_1 + 3) - (int)param_3;
            uVar5 = (int)uVar20 * *(uint *)((long)param_1 + 0x1c) - (int)param_4;
            uVar2 = uVar4 >> 1;
            uVar3 = uVar5 >> 1;
            *(uint *)(param_1 + 2) = uVar4 - uVar2;
            *(uint *)((long)param_1 + 0x14) = uVar3;
            param_1[0x14] = uVar9;
            param_1[0x15] = uVar20;
            *(uint *)(param_1 + 1) = uVar2;
            *(uint *)((long)param_1 + 0xc) = uVar5 - uVar3;
          }
          plVar17 = &DAT_004aedd8;
          uVar19 = uVar16 * uVar19;
          if (DAT_004aede1 == '\0') {
            plVar17 = &DAT_004aedd8;
            do {
              if (uVar19 <= *(byte *)(plVar17 + 1)) break;
              pcVar1 = (char *)((long)plVar17 + 0x19);
              plVar17 = plVar17 + 2;
            } while (*pcVar1 == '\0');
          }
          uVar10 = (ulong)*(byte *)(plVar17 + 1);
          lVar18 = uVar19 * uVar20;
          if ((param_1[0x20] != param_3) || (param_1[0x21] != param_4)) {
            lVar8 = (*DAT_004ae050)(DAT_004ae040,param_1[0x13],
                                    ((ulong)(*(byte *)(plVar17 + 1) - 1) + lVar18 * uVar9) * 8);
            if (lVar8 == 0) {
              return 6;
            }
            param_1[0x13] = lVar8;
            FUN_003f3184(param_1,lVar18,uVar16,2);
            param_1[0x21] = param_4;
            param_1[0x22] = param_5;
            param_1[0x20] = param_3;
          }
          lVar12 = param_1[10];
          uVar16 = (ulong)*(byte *)((long)plVar17 + 9);
          lVar15 = param_1[0x16] * uVar20 * 4;
          lVar14 = uVar20 * lVar12 * 4;
          lVar8 = 0;
          if (uVar16 != 0) {
            uVar6 = 0;
            if (uVar16 != 0) {
              uVar6 = (uVar19 - uVar10) / uVar16;
            }
            if (uVar19 - uVar10 != uVar6 * uVar16) {
              uVar6 = uVar6 + 1;
            }
            lVar8 = (uVar16 - uVar10) - uVar6 * uVar16;
          }
          param_1[0x60] = lVar12;
          param_1[0x62] = (param_1[0x16] - lVar12) * 4;
          param_1[0x55] = lVar18 * 8;
          param_1[0x5e] = lVar14;
          *(undefined4 *)(param_1 + 0x40) = 3;
          param_1[0x58] = param_6;
          param_1[0x5a] = lVar15;
          param_1[0x5b] = uVar20;
          param_1[0x5c] = param_7;
          param_1[0x5f] = uVar19;
          param_1[99] = 0;
          param_1[0x42] = param_2;
          param_1[0x59] = lVar15 * uVar9;
          param_1[0x5d] = lVar14 * uVar9;
          param_1[0x61] = (lVar8 + uVar19) * 8;
          param_1[0x54] = param_1[0x13];
          param_1[0x56] = param_5 - param_1[0x22];
          param_1[0x57] = param_3 * param_4 * param_1[0x10] * 4;
          param_1[0x43] = uVar9;
          if (uVar10 < uVar19) {
            param_1[99] = *plVar17;
            puVar13 = &LAB_003f4d78;
          }
          else {
            param_1[99] = *plVar17;
            puVar13 = &LAB_003f4d0c;
          }
          param_1[0x41] = (long)puVar13;
          uVar11 = 1;
        }
        uVar7 = 0;
        *(undefined4 *)(param_1 + 0x72) = uVar11;
      }
    }
  }
  else {
    uVar7 = 2;
  }
  return uVar7;
}

