// rea decompile_all
// name: FUN_001ae224
// address: 0x1ae224
// body: available
// range: 0x1ae224-0x1ae3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae224(undefined1 *param_1,long param_2,uint *param_3,long *param_4)

{
  int iVar1;
  undefined1 in_CY;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  undefined1 auStack_48 [24];
  
  uVar3 = *param_3;
  if ((uVar3 == 0) || ((uVar3 & 0x6ef) != 0)) {
    FUN_001aee70();
    FUN_001d00a0();
    FUN_001c6ccc(auStack_48);
    *param_1 = 1;
    FUN_001d00a0(param_1,param_3,auStack_48);
    FUN_001aeeb4();
    while (FUN_001aee8c(), !(bool)in_CY) {
      while (FUN_001aeec8(), !(bool)in_CY) {
        FUN_001aee58();
      }
    }
    FUN_001aee80();
    thunk_FUN_001c74dc(auStack_48);
    uVar3 = *param_3;
    if ((uVar3 >> 0xf & 1) == 0) goto LAB_001ae25c;
LAB_001ae2cc:
    FUN_001e0248(param_1,param_4);
    uVar3 = *param_3;
    if (uVar3 == 0) goto LAB_001ae2e4;
LAB_001ae2e0:
    if ((uVar3 >> 8 & 1) != 0) goto LAB_001ae2e4;
  }
  else {
    if ((uVar3 >> 0xf & 1) != 0) goto LAB_001ae2cc;
LAB_001ae25c:
    if (uVar3 != 0) goto LAB_001ae2e0;
LAB_001ae2e4:
    FUN_001db2c4(param_1,*(undefined8 *)(param_3 + 2),param_4);
    uVar3 = *param_3;
  }
  if ((uVar3 == 0) || ((uVar3 >> 4 & 1) != 0)) {
    FUN_001aee70();
    FUN_001ca7f0();
    uVar3 = *param_3;
    if (uVar3 != 0) goto LAB_001ae310;
  }
  else {
LAB_001ae310:
    if ((uVar3 >> 0xc & 1) == 0) goto LAB_001ae320;
  }
  FUN_001aee70();
  FUN_001c14a4();
  uVar3 = *param_3;
LAB_001ae320:
  if ((uVar3 == 0) || ((uVar3 >> 0xb & 1) != 0)) {
    FUN_001aeea0();
    FUN_001d1d30();
    lVar5 = (param_4[1] - *param_4) / 0x60 + 1;
    piVar4 = (int *)*param_4;
    do {
      lVar5 = lVar5 + -1;
      if (lVar5 == 0) {
        uVar2 = *(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 8);
        if ((int)*(uint *)(param_2 + 0xc) < (int)*(uint *)(param_2 + 8)) {
          return;
        }
        FUN_001c6ccc(auStack_48);
        *param_1 = 1;
        FUN_001aeea0();
        FUN_001d1d30();
        FUN_001aeeb4();
        while (FUN_001aee8c(), !(bool)uVar2) {
          while (FUN_001aeec8(), !(bool)uVar2) {
            FUN_001aee58();
          }
        }
        FUN_001aee80();
        thunk_FUN_001c74dc(auStack_48);
        return;
      }
      iVar1 = *piVar4;
      piVar4 = piVar4 + 0x18;
    } while (iVar1 != 0x800);
  }
  return;
}

