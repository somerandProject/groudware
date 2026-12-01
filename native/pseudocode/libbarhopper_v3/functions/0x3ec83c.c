// rea decompile_all
// name: FUN_003ec83c
// address: 0x3ec83c
// body: available
// range: 0x3ec83c-0x3eca53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3eca50 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ec83c(undefined8 *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,uint param_6,uint param_7,void *param_8,size_t param_9,ulong param_10
                 )

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  *(undefined4 *)(param_1 + 0x72) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    uVar4 = 1;
  }
  else {
    if (param_2 == 0) {
      uVar5 = 2;
    }
    else {
      uVar1 = param_1[9];
      uVar10 = (ulong)*(byte *)(param_1 + 0x3c);
      uStack_78 = param_1[0x37];
      local_80 = param_1[0x36];
      local_70 = param_1[0x38];
      param_1[0x11] = param_3;
      param_1[0x17] = param_4;
      *param_1 = 1;
      param_1[0xe] = param_2;
      param_1[0xf] = 1;
      param_1[0x14] = param_2;
      param_1[0x15] = 1;
      if ((param_2 == 1) && (param_1[0x39] != 0)) {
        local_70 = param_1[0x3b];
        uStack_78 = param_1[0x3a];
        local_80 = param_1[0x39];
        uVar10 = 1;
      }
      uStack_58 = (undefined4)uStack_78;
      local_60 = (undefined4)local_80;
      uStack_5c = (undefined4)((ulong)local_80 >> 0x20);
      param_1[0x55] = param_3;
      uVar9 = (uint)*(byte *)((long)param_1 + 0x1e1);
      param_1[0x54] = param_1[8] << (param_5 & 0x3f);
      param_1[0x5c] = (ulong)(uVar9 << (ulong)(param_7 & 0x1f));
      param_1[0x57] = param_1[0x18];
      param_1[0x59] = 0;
      param_1[0x5a] = param_4;
      param_1[0x5d] = 0;
      *(uint *)(param_1 + 0x5e) = param_7;
      param_1[0x56] = param_1[0x10] << (param_5 & 0x3f);
      param_1[0x5b] = param_1[0x16] << ((ulong)param_7 & 0x3f);
      param_1[0x58] =
           (((param_1[8] + (ulong)*(byte *)((long)param_1 + 0x1e2)) - 1 &
            -(ulong)*(byte *)((long)param_1 + 0x1e2)) << (param_5 & 0x3f)) + (ulong)param_6;
      param_1[0x61] = local_70;
      param_1[0x60] = uStack_78;
      *(ulong *)((long)param_1 + 0x2fc) = CONCAT44(uStack_58,uStack_5c);
      *(ulong *)((long)param_1 + 0x2f4) = CONCAT44(local_60,uStack_64);
      param_1[0x62] = 0;
      param_1[100] = 0;
      param_1[99] = 0;
      memcpy(param_1 + 0x62,param_8,param_9);
      uVar7 = uVar1;
      if (1 < param_10) {
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = param_2 / uVar10;
        }
        if (param_2 != uVar2 * uVar10) {
          uVar2 = uVar2 + 1;
        }
        param_10 = param_10 * 5;
        uVar8 = 0;
        if (param_10 != 0) {
          uVar8 = (uVar2 * uVar1) / param_10;
        }
        if (uVar2 * uVar1 != uVar8 * param_10) {
          uVar8 = uVar8 + 1;
        }
        if (uVar8 < uVar1) {
          uVar8 = uVar8 * uVar9;
          uVar7 = 0;
          if (uVar8 != 0) {
            uVar7 = uVar1 / uVar8;
          }
          if (uVar1 != uVar7 * uVar8) {
            uVar7 = uVar7 + 1;
          }
          uVar7 = uVar7 * uVar9;
          if (uVar1 <= uVar7) {
            uVar7 = uVar1;
          }
        }
      }
      param_1[0x48] = uVar10;
      uVar5 = 1;
      param_1[0x42] = param_2;
      param_1[0x43] = uVar1;
      param_1[0x49] = uVar7;
      *(undefined4 *)(param_1 + 0x40) = 5;
      param_1[0x41] = FUN_003f44bc;
    }
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x72) = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

