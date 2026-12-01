// rea decompile_all
// name: FUN_003ec298
// address: 0x3ec298
// body: available
// range: 0x3ec298-0x3ec557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003ec298(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
            uint param_7,ulong param_8,uint param_9,code *param_10,code *param_11,ulong param_12,
            int param_13,void *param_14,size_t param_15,long param_16,undefined8 *param_17,
            uint param_18,undefined4 param_19,undefined8 *param_20)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  void *__s;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s_00;
  ulong uVar11;
  undefined8 uVar12;
  size_t __n;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 local_98;
  undefined1 local_94;
  
  if ((_DAT_004ae038 & 1) == 0) {
    __s_00 = (void *)0x0;
    uVar12 = 1;
  }
  else if ((param_18 & (_DAT_004ae038 ^ 0xffffffff)) == 0) {
    __s_00 = (void *)0x0;
    uVar12 = 2;
    if ((param_1 - 1 < param_3) && (param_2 - 1 < param_4)) {
      __s_00 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
      if (__s_00 != (void *)0x0) {
        memset(__s_00,0,0x3a0);
        bVar1 = *(byte *)(param_16 + 0x129);
        uVar9 = (ulong)bVar1;
        bVar2 = *(byte *)(param_16 + 299);
        uVar10 = 1L << ((ulong)*(byte *)(param_16 + 0x12a) & 0x3f);
        uVar11 = 0;
        if (uVar9 != 0) {
          uVar11 = param_2 / uVar9;
        }
        if (param_2 != uVar11 * uVar9) {
          uVar11 = uVar11 + 1;
        }
        __n = ((((param_1 - 1) + uVar10 & -uVar10) << (param_8 & 0x3f)) + (ulong)param_9) * uVar9 *
              uVar11;
        __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,__n);
        *(void **)((long)__s_00 + 0xc0) = __s;
        if (__s != (void *)0x0) {
          uVar11 = 1L << ((ulong)bVar2 & 0x3f);
          memset(__s,param_13,__n);
          if ((param_7 & 1) == 0) {
            uVar4 = 1;
            uVar5 = param_2;
            uVar6 = param_1;
            uVar7 = uVar10;
            param_12 = *(ulong *)((long)__s_00 + 0xc0);
          }
          else {
            uVar4 = param_2;
            uVar5 = param_1;
            uVar6 = uVar9;
            uVar9 = uVar10;
            uVar7 = uVar11;
            uVar11 = param_5;
            param_5 = param_6;
            param_6 = *(ulong *)((long)__s_00 + 0xc0);
            param_11 = param_10;
          }
          (*param_11)(uVar4,uVar5,uVar6,uVar9,uVar7,uVar11,param_5,param_6,param_12);
          *(ulong *)((long)__s_00 + 0x40) = param_1;
          *(ulong *)((long)__s_00 + 0x48) = param_2;
          *(ulong *)((long)__s_00 + 0x80) = param_3;
          *(ulong *)((long)__s_00 + 0xb0) = param_4;
          memcpy((void *)((long)__s_00 + 0x160),param_14,param_15);
          *(uint *)((long)__s_00 + 0x158) = param_7;
          *(undefined4 *)((long)__s_00 + 0x1a0) = param_19;
          *(undefined4 *)((long)__s_00 + 0x1a8) = 4;
          uVar12 = param_17[2];
          uVar14 = param_17[1];
          uVar13 = *param_17;
          uVar8 = param_17[8];
          uVar16 = param_17[7];
          uVar15 = param_17[6];
          uVar3 = *(undefined1 *)(param_16 + 0x128);
          *(byte *)((long)__s_00 + 0x1e1) = bVar1;
          *(char *)((long)__s_00 + 0x1e2) = (char)uVar10;
          *(undefined8 *)((long)__s_00 + 0x1b8) = uVar14;
          *(undefined8 *)((long)__s_00 + 0x1b0) = uVar13;
          *(undefined8 *)((long)__s_00 + 0x1c8) = uVar15;
          *(undefined8 *)((long)__s_00 + 0x1c0) = uVar12;
          *(undefined8 *)((long)__s_00 + 0x1d8) = uVar8;
          *(undefined8 *)((long)__s_00 + 0x1d0) = uVar16;
          *(undefined1 *)((long)__s_00 + 0x1e0) = uVar3;
          *(undefined4 *)((long)__s_00 + 0x1e3) = local_98;
          *(undefined1 *)((long)__s_00 + 0x1e7) = local_94;
          *(undefined4 *)((long)__s_00 + 0x390) = 0;
          *param_20 = __s_00;
          return 0;
        }
      }
      uVar12 = 6;
    }
  }
  else {
    __s_00 = (void *)0x0;
    uVar12 = 5;
  }
  FUN_003f2030(__s_00);
  return uVar12;
}

