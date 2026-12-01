// rea decompile_all
// name: FUN_001ca04c
// address: 0x1ca04c
// body: available
// range: 0x1ca04c-0x1ca32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ca04c(undefined8 *param_1,long param_2,long param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [8];
  int *local_88;
  long lStack_80;
  undefined1 auStack_70 [8];
  int *local_68;
  long lStack_60;
  
  if ((int)((ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8)) >> 2) + -1 <
      (int)((ulong)(*(long *)(param_3 + 0x10) - *(long *)(param_3 + 8)) >> 2) + -1) {
    FUN_001ca73c(param_2,param_3);
  }
  FUN_001c9a00(auStack_70,param_2);
  FUN_001c9a00(auStack_90,param_3);
  FUN_001c973c(auStack_b0,*param_1);
  FUN_001c977c(auStack_d0,*param_1);
  do {
    if ((int)((ulong)(lStack_80 - (long)local_88) >> 2) + -1 < param_4 / 2) {
      iVar1 = *(int *)(local_c0 + -4);
      if (iVar1 != 0) {
        uVar5 = FUN_001ca7cc();
        FUN_001c9ab0(auStack_f0,auStack_d0,uVar5);
        FUN_001ca78c(param_5,auStack_f0);
        FUN_001ca7c4();
        FUN_001c9ab0(auStack_f0,auStack_90,uVar5);
        FUN_001ca78c(param_6,auStack_f0);
        FUN_001ca7c4();
      }
      bVar4 = iVar1 != 0;
LAB_001ca2f0:
      FUN_001c9908(auStack_d0);
      FUN_001c9908(auStack_b0);
      FUN_001c9908(auStack_90);
      FUN_001c9908(auStack_70);
      return bVar4;
    }
    FUN_001c9a00(auStack_f0,auStack_70);
    FUN_001c9a00(auStack_110,auStack_b0);
    FUN_001ca78c(auStack_70,auStack_90);
    FUN_001ca78c(auStack_b0,auStack_d0);
    if (*local_68 == 0) {
      FUN_001c9908(auStack_110);
      FUN_001ca7c4();
      bVar4 = false;
      goto LAB_001ca2f0;
    }
    FUN_001ca78c(auStack_90,auStack_f0);
    FUN_001c973c(auStack_130,*param_1);
    uVar5 = FUN_001ca718(*param_1,local_68[((lStack_60 - (long)local_68) * -0x40000000 >> 0x20) +
                                           ((ulong)(lStack_60 - (long)local_68) >> 2)]);
    while( true ) {
      uVar7 = lStack_80 - (long)local_88;
      iVar1 = (int)(uVar7 >> 2) + -1;
      iVar2 = (int)((ulong)(lStack_60 - (long)local_68) >> 2) + -1;
      iVar3 = iVar1 - iVar2;
      if ((iVar1 < iVar2) || (*local_88 == 0)) break;
      uVar6 = FUN_001c9838(*param_1,local_88[((long)(uVar7 * -0x40000000) >> 0x20) + (uVar7 >> 2)],
                           uVar5);
      FUN_001c97c0(auStack_170,*param_1,iVar3,uVar6);
      FUN_001c9910(auStack_150,auStack_130,auStack_170);
      FUN_001ca7e0(auStack_130);
      FUN_001ca7e8();
      FUN_001ca7d8();
      FUN_001c9c88(auStack_170,auStack_70,iVar3,uVar6);
      FUN_001c9910(auStack_150,auStack_90,auStack_170);
      FUN_001ca7e0(auStack_90);
      FUN_001ca7e8();
      FUN_001ca7d8();
    }
    FUN_001c9b6c(auStack_170,auStack_130,auStack_b0);
    FUN_001c9910(auStack_150,auStack_170,auStack_110);
    FUN_001ca7e0(auStack_d0);
    FUN_001ca7e8();
    FUN_001ca7d8();
    FUN_001c9908(auStack_130);
    FUN_001c9908(auStack_110);
    FUN_001ca7c4();
  } while( true );
}

