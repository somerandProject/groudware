// rea decompile_all
// name: FUN_0024ce00
// address: 0x24ce00
// body: available
// range: 0x24ce00-0x24cf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ce00(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar3 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar3))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar8 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar8 = plVar5[1];
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0024cecc;
  }
  if (*param_3 != 0) {
    uVar8 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0024cecc;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0024cecc:
  lVar7 = *param_3;
  if (lVar7 != 0) {
    uVar8 = *(ulong *)(lVar7 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar6 * uVar3;
    }
    if (uVar8 != uVar4) {
      *(long **)(*param_2 + uVar8 * 8) = plVar5;
      lVar7 = *param_3;
    }
  }
  *plVar5 = lVar7;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}

