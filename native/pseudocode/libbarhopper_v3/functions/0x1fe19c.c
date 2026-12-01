// rea decompile_all
// name: FUN_001fe19c
// address: 0x1fe19c
// body: available
// range: 0x1fe19c-0x1fe39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001fe19c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 param_5)

{
  long lVar1;
  long lVar2;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 extraout_x8;
  undefined8 uVar7;
  undefined1 auStack_48 [24];
  
  if (*(char *)(param_4 + 0x48) == '\0') {
    FUN_001fc18c(param_4,param_4 + 0x18);
    FUN_001fe4a0(param_4,auStack_48);
    uVar7 = FUN_001fb430();
    *(undefined8 *)(param_4 + 0x50) = uVar7;
    *(undefined8 *)(param_4 + 0x58) = param_2;
    *(undefined8 *)(param_4 + 0x60) = param_3;
    uVar7 = FUN_001fb430(auStack_48,param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x68) = uVar7;
    *(undefined8 *)(param_4 + 0x70) = param_2;
    *(undefined8 *)(param_4 + 0x78) = param_3;
    *(undefined1 *)(param_4 + 0x48) = 1;
  }
  if (((DAT_004aca78 & 1) == 0) && (iVar3 = FUN_00488f74(&DAT_004aca78), iVar3 != 0)) {
    FUN_001fe4cc();
    DAT_004aca70 = extraout_x8;
    FUN_004890d0(&DAT_004aca78);
  }
  lVar1 = param_4 + 0x80;
  FUN_001fe438(lVar1);
  if ((((bool)in_ZR || in_NG != in_OV) || (FUN_001fe438(param_5), (bool)in_ZR || in_NG != in_OV)) &&
     ((FUN_001fe438(lVar1), (bool)in_ZR || in_NG != in_OV ||
      (FUN_001fe438(param_5), (bool)in_ZR || in_NG != in_OV)))) {
    uVar5 = FUN_001f3c90(param_4,lVar1);
    if (((uVar5 & 1) == 0) && (uVar5 = FUN_001fe48c(param_4), (uVar5 & 1) == 0)) {
      lVar2 = param_4 + 0x18;
      uVar5 = FUN_001f3c90(lVar2,lVar1);
      if (((uVar5 & 1) == 0) && (uVar5 = FUN_001fe48c(lVar2), (uVar5 & 1) == 0)) {
        uVar5 = FUN_001f3c90(param_4,lVar2);
        if (((uVar5 & 1) == 0) && (uVar5 = FUN_001fe48c(lVar1), (uVar5 & 1) == 0)) {
          iVar3 = *(int *)(param_4 + 0x98);
          if (iVar3 == 0) {
            iVar3 = FUN_0022bce0(param_4,lVar2,lVar1,1);
            iVar3 = -iVar3;
            *(int *)(param_4 + 0x98) = iVar3;
          }
          iVar4 = *(int *)(param_4 + 0x9c);
          if (iVar4 == 0) {
            iVar4 = FUN_0022bce0(param_4,lVar2,param_5,1);
            iVar3 = *(int *)(param_4 + 0x98);
            *(int *)(param_4 + 0x9c) = iVar4;
          }
          if (iVar4 == iVar3) {
            FUN_001fb430(lVar1,param_5);
            FUN_001fe4a0(lVar1,param_5,lVar2,auStack_48);
            iVar3 = FUN_001fbac4();
            if (*(int *)(param_4 + 0x98) + iVar3 == 0) {
              iVar3 = FUN_001fbac4(lVar1,param_5,param_4,auStack_48);
              uVar6 = 0xffffffff;
              if (iVar3 == *(int *)(param_4 + 0x98)) {
                uVar6 = 1;
              }
              return uVar6;
            }
          }
        }
        goto LAB_001fe254;
      }
    }
    uVar6 = 0;
  }
  else {
LAB_001fe254:
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

