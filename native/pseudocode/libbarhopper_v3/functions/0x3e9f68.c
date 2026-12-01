// rea decompile_all
// name: FUN_003e9f68
// address: 0x3e9f68
// body: available
// range: 0x3e9f68-0x3ea107 inclusive
// range: 0x3ea870-0x3ea893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_003e9f68(long *param_1,long param_2,ulong param_3,ulong param_4,long param_5,long param_6,
                 uint param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  
  *(undefined4 *)(param_1 + 0x72) = 0;
  if ((_DAT_004ae038 & 1) == 0) {
    lVar4 = 1;
  }
  else if ((param_7 & (_DAT_004ae038 ^ 0xffffffff)) == 0) {
    lVar4 = 2;
    if ((param_3 != 0) && (param_4 != 0)) {
      if (param_2 != 0) {
        *param_1 = param_2;
        param_1[0xe] = param_3;
        param_1[0xf] = param_4;
        param_1[0x11] = param_5;
        if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) == 0) {
          uVar1 = *(uint *)(param_1 + 1) + param_3 + (ulong)*(uint *)(param_1 + 2);
          uVar7 = ((ulong)*(uint *)(param_1 + 3) - 1) * (ulong)*(uint *)(param_1 + 5) + 1;
          uVar2 = *(uint *)((long)param_1 + 0x14) + param_4 + (ulong)*(uint *)((long)param_1 + 0xc);
          uVar5 = ((ulong)*(uint *)((long)param_1 + 0x1c) - 1) *
                  (ulong)*(uint *)((long)param_1 + 0x2c) + 1;
          uVar3 = 0;
          if (uVar7 <= uVar1) {
            uVar3 = uVar1 - uVar7;
          }
          uVar1 = 0;
          if (uVar5 <= uVar2) {
            uVar1 = uVar2 - uVar5;
          }
          uVar2 = 0;
          if ((ulong)*(uint *)(param_1 + 4) != 0) {
            uVar2 = uVar3 / *(uint *)(param_1 + 4);
          }
          uVar3 = 0;
          if ((ulong)*(uint *)((long)param_1 + 0x24) != 0) {
            uVar3 = uVar1 / *(uint *)((long)param_1 + 0x24);
          }
          param_1[0x14] = uVar2 + 1;
          param_1[0x15] = uVar3 + 1;
        }
        else {
          uVar2 = (ulong)*(uint *)(param_1 + 4);
          uVar3 = (ulong)*(uint *)((long)param_1 + 0x24);
          uVar1 = 0;
          if (uVar2 != 0) {
            uVar1 = param_3 / uVar2;
          }
          lVar4 = param_3 - uVar1 * uVar2;
          if (lVar4 != 0) {
            uVar1 = uVar1 + 1;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = param_4 / uVar3;
          }
          if (param_4 != uVar5 * uVar3) {
            uVar5 = uVar5 + 1;
          }
          uVar2 = ((uVar1 - 1) * uVar2 - param_3) +
                  (ulong)(((int)param_1[3] + -1) * (int)param_1[5] + 1);
          uVar3 = ((uVar5 - 1) * uVar3 - param_4) +
                  (ulong)((*(int *)((long)param_1 + 0x1c) + -1) * *(int *)((long)param_1 + 0x2c) + 1
                         );
          iVar6 = (int)(uVar2 >> 1);
          iVar8 = (int)(uVar3 >> 1);
          *(int *)(param_1 + 2) = (int)uVar2 - iVar6;
          *(int *)((long)param_1 + 0x14) = iVar8;
          param_1[0x14] = uVar1;
          param_1[0x15] = uVar5;
          *(int *)(param_1 + 1) = iVar6;
          *(int *)((long)param_1 + 0xc) = (int)uVar3 - iVar8;
        }
        param_1[0x17] = param_6;
                    /* WARNING: Could not recover jumptable at 0x003ea104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar4 = (*(code *)(&UNK_003ea108 +
                          (ulong)*(ushort *)(&DAT_00146e8e + (ulong)((int)param_1[0x35] - 3) * 2) *
                          4))(lVar4);
        return lVar4;
      }
      lVar4 = 0;
      *(undefined4 *)(param_1 + 0x72) = 2;
    }
  }
  else {
    lVar4 = 5;
  }
  return lVar4;
}

