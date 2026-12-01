// rea decompile_all
// name: FUN_001fde2c
// address: 0x1fde2c
// body: available
// range: 0x1fde2c-0x1fdfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001fde2c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            undefined8 param_5)

{
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 uVar4;
  undefined8 extraout_x8;
  undefined8 uVar5;
  undefined1 auStack_48 [24];
  
  if (*(char *)(param_4 + 5) == '\0') {
    FUN_001fc18c(*param_4,param_4[1]);
    FUN_001fe4a0();
    uVar5 = FUN_001fb430(*param_4,auStack_48);
    param_4[6] = uVar5;
    param_4[7] = param_2;
    param_4[8] = param_3;
    uVar5 = FUN_001fb430(auStack_48,param_4[1]);
    param_4[9] = uVar5;
    param_4[10] = param_2;
    param_4[0xb] = param_3;
    *(undefined1 *)(param_4 + 5) = 1;
  }
  if (((DAT_004aca68 & 1) == 0) && (iVar1 = FUN_00488f74(&DAT_004aca68), iVar1 != 0)) {
    FUN_001fe4cc();
    DAT_004aca60 = extraout_x8;
    FUN_004890d0(&DAT_004aca68);
  }
  FUN_001fe400(param_4[0xc]);
  if ((((bool)in_ZR || in_NG != in_OV) || (FUN_001fe400(param_5), (bool)in_ZR || in_NG != in_OV)) &&
     ((FUN_001fe400(param_4[0xc]), (bool)in_ZR || in_NG != in_OV ||
      (FUN_001fe400(param_5), (bool)in_ZR || in_NG != in_OV)))) {
    uVar3 = FUN_001f3c90(*param_4,param_4[0xc]);
    if (((((uVar3 & 1) != 0) || (uVar3 = FUN_001fe48c(*param_4), (uVar3 & 1) != 0)) ||
        (uVar3 = FUN_001f3c90(param_4[1],param_4[0xc]), (uVar3 & 1) != 0)) ||
       (uVar3 = FUN_001fe48c(param_4[1]), (uVar3 & 1) != 0)) {
      return 0;
    }
    uVar3 = FUN_001f3c90(*param_4,param_4[1]);
    if (((uVar3 & 1) == 0) && (uVar3 = FUN_001fe48c(param_4[0xc]), (uVar3 & 1) == 0)) {
      iVar1 = *(int *)(param_4 + 0xd);
      if (iVar1 == 0) {
        iVar1 = FUN_0022bce0(*param_4,param_4[1],param_4[0xc],1);
        iVar1 = -iVar1;
        *(int *)(param_4 + 0xd) = iVar1;
      }
      iVar2 = *(int *)((long)param_4 + 0x6c);
      if (iVar2 == 0) {
        iVar2 = FUN_0022bce0(*param_4,param_4[1],param_5,1);
        iVar1 = *(int *)(param_4 + 0xd);
        *(int *)((long)param_4 + 0x6c) = iVar2;
      }
      if (iVar2 == iVar1) {
        FUN_001fb430(param_4[0xc],param_5);
        FUN_001fe4a0();
        iVar1 = FUN_001fe4e0(param_4[0xc],extraout_x1,param_4[1]);
        if (*(int *)(param_4 + 0xd) + iVar1 == 0) {
          iVar1 = FUN_001fe4e0(param_4[0xc],extraout_x1_00,*param_4);
          uVar4 = 0xffffffff;
          if (iVar1 == *(int *)(param_4 + 0xd)) {
            uVar4 = 1;
          }
          return uVar4;
        }
      }
    }
  }
  return 0xffffffff;
}

