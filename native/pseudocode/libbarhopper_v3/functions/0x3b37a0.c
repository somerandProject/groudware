// rea decompile_all
// name: FUN_003b37a0
// address: 0x3b37a0
// body: available
// range: 0x3b37a0-0x3b3adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b38e4 to 0x491ac0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b37a0(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,void *param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
                 undefined4 param_12,void *param_13,void *param_14)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = (ulong)param_11;
  uVar6 = (ulong)param_9;
  uVar7 = (ulong)param_7;
  if (param_11 == param_9) {
    if ((0 < (int)param_10) && (param_11 != 0)) {
      uVar5 = -(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_11 << 2;
      uVar6 = (ulong)param_10;
      pvVar2 = param_14;
      do {
        memmove(pvVar2,param_6,uVar5);
        uVar6 = uVar6 - 1;
        pvVar2 = (void *)((long)pvVar2 + uVar5);
      } while (uVar6 != 0);
    }
    thunk_FUN_003c3f70(param_2,uVar1,uVar7,param_1,param_10,param_14);
    if (0 < (int)param_8) {
      thunk_FUN_003c3f70(param_4,uVar1,param_8,param_3,param_10,param_14);
    }
    thunk_FUN_003c3f70(param_5,uVar1,uVar1,param_13,param_10,param_14);
    param_10 = param_10 * param_11;
    FUN_002f98a8(param_14,(ulong)param_10,param_12,param_14);
    if (param_10 != 0) {
      memmove(param_13,param_14,
              -(ulong)(param_10 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_10 << 2);
      return;
    }
  }
  else if (0 < (int)param_10) {
    if (param_9 != 0) {
      uVar5 = (ulong)param_10;
      pvVar2 = param_14;
      do {
        memmove(pvVar2,param_6,-(ulong)(param_9 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2);
        uVar5 = uVar5 - 1;
        pvVar2 = (void *)((long)pvVar2 +
                         (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar1 << 2));
      } while (uVar5 != 0);
      if ((int)param_10 < 1) {
        return;
      }
    }
    uVar4 = (ulong)param_10;
    uVar5 = uVar4;
    pvVar2 = param_14;
    do {
      thunk_FUN_003c3f70(param_2,uVar6,uVar7,param_1,1,pvVar2);
      pvVar2 = (void *)((long)pvVar2 +
                       (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar1 << 2));
      uVar5 = uVar5 - 1;
      param_1 = param_1 + (-(ulong)(param_7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2);
    } while (uVar5 != 0);
    if ((0 < (int)param_8) && (0 < (int)param_10)) {
      uVar7 = uVar4;
      pvVar2 = param_14;
      do {
        thunk_FUN_003c3f70(param_4,param_9,param_8,param_3,1,pvVar2);
        pvVar2 = (void *)((long)pvVar2 +
                         (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar1 << 2));
        uVar7 = uVar7 - 1;
        param_3 = param_3 + (ulong)param_8 * 4;
      } while (uVar7 != 0);
    }
    if (0 < (int)param_10) {
      uVar7 = uVar4;
      pvVar3 = param_13;
      pvVar2 = param_14;
      do {
        thunk_FUN_003c3f70(param_5,param_9,uVar6,pvVar3,1,pvVar2);
        pvVar2 = (void *)((long)pvVar2 +
                         (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar1 << 2));
        uVar7 = uVar7 - 1;
        pvVar3 = (void *)((long)pvVar3 +
                         (-(ulong)(param_9 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_9 << 2));
      } while (uVar7 != 0);
      if (0 < (int)param_10) {
        if (param_9 == 0) {
          do {
            FUN_002f98a8(param_14,0,param_12,param_14);
            uVar4 = uVar4 - 1;
            param_14 = (void *)((long)param_14 + (long)(int)param_11 * 4);
          } while (uVar4 != 0);
        }
        else {
          uVar1 = -(ulong)(param_9 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_9 << 2;
          do {
            FUN_002f98a8(param_14,param_9,param_12,param_14);
            memmove(param_13,param_14,uVar1);
            param_13 = (void *)((long)param_13 + uVar1);
            uVar4 = uVar4 - 1;
            param_14 = (void *)((long)param_14 + (long)(int)param_11 * 4);
          } while (uVar4 != 0);
        }
      }
    }
  }
  return;
}

