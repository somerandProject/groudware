// rea decompile_all
// name: FUN_0042eb14
// address: 0x42eb14
// body: available
// range: 0x42eb14-0x42ec7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042eb14(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  
  if (param_2 == 0) {
    FUN_001c61f4(param_1);
    param_1[1] = 0;
  }
  else {
    uVar1 = FUN_001ad2e4(param_1 + 1);
    FUN_001c61f4(param_1,uVar1);
    param_1[1] = param_2;
    for (uVar3 = 0; param_2 != uVar3; uVar3 = uVar3 + 1) {
      *(undefined8 *)(*param_1 + uVar3 * 8) = 0;
    }
    plVar6 = (long *)param_1[2];
    if (plVar6 != (long *)0x0) {
      uVar3 = plVar6[1];
      uVar1 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(param_2 >> 0x10)
                                                                            ),
                                                                    CONCAT11(POPCOUNT((char)(param_2
                                                                                            >> 8)),
                                                                             POPCOUNT((char)param_2)
                                                                            )))))));
      uVar10 = NEON_uaddlv(uVar1,1);
      uVar7 = CONCAT62((int6)((ulong)uVar1 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar3 = uVar3 & param_2 - 1;
      }
      else if (param_2 <= uVar3) {
        uVar9 = 0;
        if (param_2 != 0) {
          uVar9 = uVar3 / param_2;
        }
        uVar3 = uVar3 - uVar9 * param_2;
      }
      *(long **)(*param_1 + uVar3 * 8) = param_1 + 2;
      do {
        while( true ) {
          plVar8 = (long *)*plVar6;
          if (plVar8 == (long *)0x0) {
            return;
          }
          uVar9 = plVar8[1];
          if (uVar7 < 2) {
            uVar9 = uVar9 & param_2 - 1;
          }
          else if (param_2 <= uVar9) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar2 * param_2;
          }
          if (uVar9 != uVar3) break;
LAB_0042ec78:
          plVar6 = plVar8;
        }
        if (*(long *)(*param_1 + uVar9 * 8) == 0) {
          *(long **)(*param_1 + uVar9 * 8) = plVar6;
          uVar3 = uVar9;
          goto LAB_0042ec78;
        }
        plVar5 = plVar8;
        do {
          plVar4 = plVar5;
          plVar5 = (long *)0x0;
          if (*plVar4 == 0) break;
          uVar2 = FUN_001c5e54(plVar8 + 2,*plVar4 + 0x10);
          plVar5 = (long *)*plVar4;
        } while ((uVar2 & 1) != 0);
        *plVar6 = (long)plVar5;
        *plVar4 = **(long **)(*param_1 + uVar9 * 8);
        **(undefined8 **)(*param_1 + uVar9 * 8) = plVar8;
      } while( true );
    }
  }
  return;
}

