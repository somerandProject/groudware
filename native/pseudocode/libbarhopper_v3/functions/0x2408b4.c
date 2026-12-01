// rea decompile_all
// name: FUN_002408b4
// address: 0x2408b4
// body: available
// range: 0x2408b4-0x240c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240a8c to 0x240c90 FUN_00240c90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x240af0 to 0x240c90 FUN_00240c90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x240bcc to 0x240c90 FUN_00240c90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002408b4(undefined8 param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      lVar10 = *(long *)((long)param_2 + (param_3 - 0x10));
      lVar4 = param_2[3];
      uVar6 = *param_2 + (lVar10 + param_3) * -0x3c5a37a36834ced9;
      uVar5 = uVar6 + param_2[1];
      uVar9 = *(long *)((long)param_2 + (param_3 - 0x20)) + param_2[2];
      uVar7 = uVar5 + param_2[2];
      lVar11 = *(long *)((long)param_2 + (param_3 - 8)) + lVar4;
      uVar1 = lVar11 + uVar9;
      uVar2 = *(long *)((long)param_2 + (param_3 - 0x18)) + uVar9;
      uVar3 = uVar2 + lVar10;
      lVar10 = (uVar5 >> 7 | uVar5 << 0x39) + (uVar6 >> 0x25 | uVar6 * 0x8000000) +
               (uVar6 + lVar4 >> 0x34 | (uVar6 + lVar4) * 0x1000) + (uVar7 >> 0x1f | uVar7 << 0x21);
      uVar5 = (uVar3 + lVar11 + lVar10) * -0x3c5a37a36834ced9 +
              (uVar7 + lVar4 + (uVar9 >> 0x25 | uVar9 * 0x8000000) + (uVar2 >> 7 | uVar2 << 0x39) +
               (uVar1 >> 0x34 | uVar1 * 0x1000) + (uVar3 >> 0x1f | uVar3 << 0x21)) *
              -0x651e95c4d06fbfb1;
      uVar5 = lVar10 + (uVar5 ^ uVar5 >> 0x2f) * -0x3c5a37a36834ced9;
      return (uVar5 ^ uVar5 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    lVar11 = *(long *)((long)param_2 + (param_3 - 0x28));
    uVar5 = *(long *)((long)param_2 + (param_3 - 0x38)) +
            *(long *)((long)param_2 + (param_3 - 0x10));
    uVar9 = FUN_00240c90(*(long *)((long)param_2 + (param_3 - 0x30)) + param_3,
                         *(undefined8 *)((long)param_2 + (param_3 - 0x18)));
    auVar12 = FUN_00240cc0((long)param_2 + (param_3 - 0x40),param_3,uVar9);
    auVar13 = FUN_00240cc0((long)param_2 + (param_3 - 0x20),uVar5 + 0xb492b66fbe98f273,lVar11);
    plVar8 = param_2 + 4;
    lVar10 = *param_2 + lVar11 * -0x4b6d499041670d8d;
    lVar11 = -(param_3 - 1 & 0xffffffffffffffc0);
    do {
      uVar7 = lVar10 + auVar12._0_8_ + uVar5 + plVar8[-3];
      uVar7 = (uVar7 >> 0x25 | uVar7 * 0x8000000) * -0x4b6d499041670d8d ^ auVar13._8_8_;
      uVar5 = uVar5 + auVar12._8_8_ + plVar8[2];
      uVar9 = uVar9 + auVar13._0_8_;
      lVar10 = (uVar9 >> 0x21 | uVar9 * 0x80000000) * -0x4b6d499041670d8d;
      uVar5 = plVar8[1] + auVar12._0_8_ + (uVar5 >> 0x2a | uVar5 * 0x400000) * -0x4b6d499041670d8d;
      auVar12 = FUN_00240cc0(plVar8 + -4,auVar12._8_8_ * -0x4b6d499041670d8d,uVar7 + auVar13._0_8_);
      auVar13 = FUN_00240cc0(plVar8,lVar10 + auVar13._8_8_,uVar5 + plVar8[-2]);
      lVar11 = lVar11 + 0x40;
      plVar8 = plVar8 + 8;
      uVar9 = uVar7;
    } while (lVar11 != 0);
    lVar11 = FUN_00240c90(auVar12._0_8_,auVar13._0_8_);
    lVar4 = FUN_00240c90(auVar12._8_8_,auVar13._8_8_);
    uVar5 = FUN_00240c90(uVar7 + (uVar5 ^ uVar5 >> 0x2f) * -0x4b6d499041670d8d + lVar11,
                         lVar4 + lVar10);
    return uVar5;
  }
  if (0x10 < param_3) {
    lVar11 = *(long *)((long)param_2 + (param_3 - 8));
    uVar7 = param_2[1] ^ 0xc949d7c7509e6557;
    uVar5 = lVar11 * -0x651e95c4d06fbfb1;
    uVar9 = *param_2 * -0x4b6d499041670d8d - param_2[1];
    uVar5 = FUN_00240c90((uVar5 >> 0x1e | uVar5 << 0x22) + (uVar9 >> 0x2b | uVar9 * 0x200000) +
                         *(long *)((long)param_2 + (param_3 - 0x10)) * -0x3c5a37a36834ced9,
                         *param_2 * -0x4b6d499041670d8d + param_3 + (uVar7 >> 0x14 | uVar7 << 0x2c)
                         + lVar11 * 0x651e95c4d06fbfb1);
    return uVar5;
  }
  if (param_3 < 9) {
    if (3 < param_3) {
      uVar5 = FUN_00240c90((uint)((int)*param_2 << 3) + param_3,
                           *(undefined4 *)((long)param_2 + (param_3 - 4)));
      return uVar5;
    }
    uVar5 = 0x9ae16a3b2f90404f;
    if (param_3 != 0) {
      uVar5 = (param_3 + (ulong)*(byte *)((long)param_2 + (param_3 - 1)) * 4) * -0x36b62838af619aa9
              ^ (ulong)CONCAT11(*(undefined1 *)((long)param_2 + (param_3 >> 1)),(char)*param_2) *
                -0x651e95c4d06fbfb1;
      uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  else {
    uVar9 = *(ulong *)((long)param_2 + (param_3 - 8));
    uVar5 = uVar9 + param_3;
    uVar5 = FUN_00240c90(*param_2,uVar5 << ((ulong)(uint)-(int)param_3 & 0x3f) |
                                  uVar5 >> (param_3 & 0x3f));
    uVar5 = uVar5 ^ uVar9;
  }
  return uVar5;
}

