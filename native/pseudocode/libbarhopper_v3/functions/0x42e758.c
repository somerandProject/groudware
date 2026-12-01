// rea decompile_all
// name: FUN_0042e758
// address: 0x42e758
// body: available
// range: 0x42e758-0x42e9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0042e758(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong unaff_x27;
  undefined2 uVar9;
  undefined1 auVar10 [16];
  long *local_78 [3];
  
  uVar2 = FUN_0042ead4(param_1 + 3);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar3,1);
    uVar6 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x27 = uVar8 - 1 & uVar2;
    }
    else {
      unaff_x27 = uVar2;
      if (uVar8 <= uVar2) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar2 / uVar8;
        }
        unaff_x27 = uVar2 - uVar4 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar7 != (long *)0x0) {
      do {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_0042e83c;
        uVar4 = plVar7[1];
        if (uVar4 != uVar2) {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar8 - 1;
          }
          else if (uVar8 <= uVar4) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar4 / uVar8;
            }
            uVar4 = uVar4 - uVar1 * uVar8;
          }
          if (uVar4 != unaff_x27) goto LAB_0042e83c;
        }
        uVar4 = FUN_001c5e54(plVar7 + 2,param_2);
      } while ((uVar4 & 1) == 0);
      uVar3 = 0;
      goto LAB_0042e980;
    }
  }
LAB_0042e83c:
  FUN_0042e9a4(local_78,param_1,uVar2,param_3,param_4,param_5);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    FUN_0042e9fc(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x27 = uVar8 - 1 & uVar2;
    }
    else if (uVar2 < uVar8) {
      unaff_x27 = uVar2;
    }
    else {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      unaff_x27 = uVar2 - uVar6 * uVar8;
    }
  }
  plVar7 = local_78[0];
  plVar5 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar5 == (long *)0x0) {
    plVar5 = param_1 + 2;
    *local_78[0] = *plVar5;
    *plVar5 = (long)local_78[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar5;
    if (*local_78[0] != 0) {
      uVar2 = *(ulong *)(*local_78[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar2 = uVar2 & uVar8 - 1;
      }
      else if (uVar8 <= uVar2) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar2 / uVar8;
        }
        uVar2 = uVar2 - uVar6 * uVar8;
      }
      *(long **)(*param_1 + uVar2 * 8) = local_78[0];
    }
  }
  else {
    *local_78[0] = *plVar5;
    *plVar5 = (long)local_78[0];
  }
  local_78[0] = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  FUN_0042eacc(local_78);
  uVar3 = 1;
LAB_0042e980:
  auVar10._8_8_ = uVar3;
  auVar10._0_8_ = plVar7;
  return auVar10;
}

