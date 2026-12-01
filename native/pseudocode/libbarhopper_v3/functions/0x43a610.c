// rea decompile_all
// name: FUN_0043a610
// address: 0x43a610
// body: available
// range: 0x43a610-0x43a89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0043a610(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong unaff_x25;
  undefined2 uVar8;
  undefined8 uVar9;
  long local_50;
  long lStack_48;
  
  local_50 = (long)*param_2;
  lStack_48 = (long)param_2[1];
  uVar2 = FUN_0043d4a8(&local_50,2);
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar2;
    }
    else {
      unaff_x25 = uVar2;
      if (uVar7 <= uVar2) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar2 / uVar7;
        }
        unaff_x25 = uVar2 - uVar1 * uVar7;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar6 != (long *)0x0) {
      if (uVar5 < 2) {
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar2 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if ((*(int *)(plVar6 + 2) == *param_2) && (*(int *)((long)plVar6 + 0x14) == param_2[1])) {
            return plVar6;
          }
        }
      }
      else {
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar2) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if (((int)plVar6[2] == *param_2) && (*(int *)((long)plVar6 + 0x14) == param_2[1])) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_004855e0(0x58);
  lVar3 = *(long *)*param_4;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[8] = 0;
  plVar6[7] = 0;
  plVar6[10] = 0;
  plVar6[9] = 0;
  plVar6[1] = uVar2;
  plVar6[2] = lVar3;
  *plVar6 = 0;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
    FUN_0043a8a0(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar2;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x0043a838;
    }
    if (uVar2 < uVar7) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar2 * 8);
      unaff_x25 = uVar2;
      goto joined_r0x0043a838;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar2 / uVar7;
    }
    unaff_x25 = uVar2 - uVar5 * uVar7;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_0043a790;
LAB_0043a7f0:
    plVar4 = param_1 + 2;
    *plVar6 = *plVar4;
    *plVar4 = (long)plVar6;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar6 == 0) goto LAB_0043a874;
    uVar2 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar2 = uVar2 & uVar7 - 1;
    }
    else if (uVar7 <= uVar2) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar2 / uVar7;
      }
      uVar2 = uVar2 - uVar5 * uVar7;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x0043a838:
    if (plVar4 == (long *)0x0) goto LAB_0043a7f0;
LAB_0043a790:
    *plVar6 = *plVar4;
  }
  *plVar4 = (long)plVar6;
LAB_0043a874:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}

