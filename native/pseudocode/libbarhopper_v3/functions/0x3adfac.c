// rea decompile_all
// name: FUN_003adfac
// address: 0x3adfac
// body: available
// range: 0x3adfac-0x3ae5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ae5a8 to 0x491ac0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003adfac(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined4 param_12,
                 undefined4 param_13,undefined8 param_14,undefined4 param_15,undefined4 param_16,
                 undefined8 param_17,undefined4 param_18,undefined4 param_19,undefined8 param_20,
                 undefined4 param_21,undefined4 param_22,undefined8 param_23,undefined4 param_24,
                 undefined4 param_25)

{
  uint uVar1;
  undefined8 in_stack_000000a0;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c8;
  long in_stack_000000d0;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f8;
  undefined8 in_stack_00000118;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000128;
  long in_stack_00000130;
  undefined4 in_stack_00000138;
  undefined4 in_stack_00000140;
  undefined8 in_stack_00000148;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000158;
  undefined8 in_stack_00000168;
  undefined8 in_stack_00000170;
  undefined8 in_stack_00000178;
  undefined2 in_stack_00000180;
  char in_stack_00000188;
  int in_stack_00000190;
  undefined4 in_stack_000001a0;
  undefined4 in_stack_000001a8;
  undefined4 in_stack_000001b0;
  undefined8 in_stack_000001b8;
  undefined8 in_stack_000001c0;
  undefined8 in_stack_000001c8;
  undefined8 in_stack_000001d0;
  undefined8 in_stack_000001d8;
  undefined8 in_stack_000001e0;
  undefined8 in_stack_000001e8;
  undefined8 in_stack_000001f0;
  undefined8 in_stack_000001f8;
  int in_stack_00000200;
  int in_stack_00000208;
  undefined4 in_stack_00000210;
  int in_stack_00000218;
  void *in_stack_00000220;
  undefined4 in_stack_00000228;
  undefined8 in_stack_00000230;
  void *in_stack_00000238;
  undefined8 in_stack_00000240;
  undefined8 in_stack_00000248;
  void *in_stack_00000250;
  undefined8 in_stack_00000258;
  void *in_stack_00000260;
  undefined8 in_stack_00000268;
  undefined8 in_stack_fffffffffffffd70;
  undefined4 uVar4;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulong)in_stack_00000268 >> 0x20);
  uVar4 = (undefined4)((ulong)in_stack_fffffffffffffd70 >> 0x20);
  if (param_2 != 0) {
    uVar2 = CONCAT44(uVar4,param_15);
    FUN_003afa78(param_1,param_2,in_stack_000001e8,param_3,param_4,in_stack_00000220,param_14,
                 in_stack_000001f0,uVar2,param_16);
    uVar4 = (undefined4)((ulong)uVar2 >> 0x20);
  }
  uVar3 = CONCAT44(uVar4,param_18);
  FUN_003afa78(param_1,param_5,in_stack_000001b8,param_6,param_7,in_stack_00000220,param_17,
               in_stack_000001c0,uVar3,param_19,in_stack_00000230,in_stack_000000a0,
               in_stack_000000a8,in_stack_000000b0,in_stack_00000118,in_stack_00000168,
               in_stack_00000120,in_stack_00000128,in_stack_000001a0);
  if (0 < in_stack_00000208 * in_stack_00000200) {
    memset(in_stack_00000250,0,(ulong)(uint)(in_stack_00000208 * in_stack_00000200) << 1);
  }
  uVar3 = uVar3 & 0xffffffff00000000;
  FUN_003c3dc0(param_1,in_stack_000001c8,param_8,param_9,param_10,in_stack_00000200,
               in_stack_00000210,in_stack_00000208,uVar3);
  FUN_003c3dc0(in_stack_00000220,in_stack_000001d0,param_20,param_21,param_22,in_stack_00000200,
               in_stack_00000218,in_stack_00000208,uVar3 & 0xffffffff00000000);
  if (in_stack_00000130 != 0) {
    FUN_003c3e24(in_stack_00000250,in_stack_00000130,in_stack_00000170,in_stack_00000138,
                 in_stack_00000140,in_stack_000001a8,in_stack_00000200,in_stack_00000208);
  }
  thunk_FUN_003c7444(3,in_stack_00000250,in_stack_00000200,in_stack_00000208,in_stack_00000250);
  FUN_003afc98(in_stack_00000200,in_stack_00000208,in_stack_00000230,in_stack_00000190,
               in_stack_00000240,in_stack_00000248,in_stack_00000250,param_2 == 0,in_stack_00000180)
  ;
  FUN_003afa78(param_1,param_11,in_stack_000001d8,param_12,param_13,in_stack_00000220,param_23,
               in_stack_000001e0,param_24,CONCAT44(uVar5,param_25),in_stack_00000230,
               in_stack_000000b8,in_stack_000000c0,in_stack_000000c8,in_stack_00000148,
               in_stack_00000178,in_stack_00000150,in_stack_00000158,in_stack_000001b0);
  thunk_FUN_003c7444(in_stack_00000190 + 0xf,in_stack_00000230,in_stack_00000200,in_stack_00000208,
                     in_stack_00000240);
  thunk_FUN_003ca6c4(in_stack_00000258,in_stack_00000240,in_stack_000000f0,in_stack_000000f8,
                     in_stack_00000200,in_stack_00000208,in_stack_000000e8,in_stack_00000260);
  uVar1 = in_stack_00000218 * in_stack_00000200;
  if (in_stack_000000d0 == 0) {
    if (uVar1 != 0) {
      memmove(in_stack_00000220,in_stack_00000260,(long)(int)uVar1);
      goto LAB_003ae580;
    }
  }
  else {
    if (0 < (int)uVar1) {
      memset(in_stack_00000220,0,(ulong)uVar1);
    }
    FUN_003c3ddc(in_stack_00000260,in_stack_000001f8,in_stack_000000d0,in_stack_000000d8,
                 in_stack_000000e0,in_stack_00000200,in_stack_00000208,in_stack_00000218,
                 in_stack_00000228);
    if ('\0' < in_stack_00000188) {
      thunk_FUN_003cab20(in_stack_00000220,uVar1);
    }
    if (uVar1 != 0) {
LAB_003ae580:
      memmove(in_stack_00000238,in_stack_00000220,(long)(int)uVar1);
      return;
    }
  }
  return;
}

