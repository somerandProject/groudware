// rea decompile_all
// name: FUN_0030f39c
// address: 0x30f39c
// body: available
// range: 0x30f39c-0x30f6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0030f39c(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  uVar6 = FUN_003d9114(param_1,param_3,0,&local_68);
  if ((int)uVar6 == 0) {
    lVar7 = FUN_003d91b4(param_1,param_3,0x12);
    if (lVar7 == 0) {
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",
                 0x487,"output_state != nullptr");
      uVar6 = 1;
    }
    else {
      iVar5 = *(int *)(lVar7 + 0x1c);
      iVar4 = *(int *)(local_68 + 0x1c);
      uVar8 = FUN_003d90c8(param_1,param_3,1);
      uVar6 = FUN_003d9114(param_1,param_3,2,&local_70);
      if ((((int)uVar6 == 0) && (uVar6 = FUN_003d9114(param_1,param_3,3,&local_78), (int)uVar6 == 0)
          ) && (uVar6 = FUN_003d9114(param_1,param_3,4,&local_80), (int)uVar6 == 0)) {
        uVar9 = FUN_003d90c8(param_1,param_3,5);
        uVar6 = FUN_003d9114(param_1,param_3,6,&local_88);
        if ((((int)uVar6 == 0) &&
            (uVar6 = FUN_003d9114(param_1,param_3,7,&local_90), (int)uVar6 == 0)) &&
           (uVar6 = FUN_003d9114(param_1,param_3,8,&local_98), (int)uVar6 == 0)) {
          iVar4 = -iVar4;
          uVar10 = FUN_003d90c8(param_1,param_3,0x10);
          uVar11 = FUN_003d90c8(param_1,param_3,0x11);
          cVar2 = *(char *)(param_2 + 4);
          uVar1 = *(undefined4 *)
                   (*(long *)(*(long *)(*(long *)(param_1 + 0x10) +
                                        (long)*(int *)(*(long *)(param_3 + 0x10) + 0x14) * 0x70 +
                                       0x58) + 8) + 4);
          if (cVar2 == '\0') {
            uVar12 = FUN_003d90c8(param_1,param_3,0xd);
          }
          else {
            uVar12 = 0;
          }
          iVar3 = FUN_0030f1d4(param_1,iVar4,local_70,uVar12,param_2 + 0xb8);
          if (iVar3 == 0) {
            iVar5 = -iVar5;
            iVar3 = FUN_0030f1d4(param_1,iVar5,local_88,0,param_2 + 0xc0);
            if (iVar3 == 0) {
              if (cVar2 == '\0') {
                uVar12 = FUN_003d90c8(param_1,param_3,0xe);
              }
              else {
                uVar12 = 0;
              }
              iVar3 = FUN_0030f1d4(param_1,iVar4,local_78,uVar12,param_2 + 200);
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_0030f1d4(param_1,iVar5,local_90,0,param_2 + 0xd0), iVar3 == 0)) {
                if (cVar2 == '\0') {
                  uVar12 = FUN_003d90c8(param_1,param_3,0xf);
                }
                else {
                  uVar12 = 0;
                }
                iVar3 = FUN_0030f1d4(param_1,iVar4,local_80,uVar12,param_2 + 0xd8);
                if ((iVar3 == 0) &&
                   (iVar3 = FUN_0030f1d4(param_1,iVar5,local_98,0,param_2 + 0xe0), iVar3 == 0)) {
                  if (cVar2 == '\0') {
                    uVar12 = FUN_003d90c8(param_1,param_3,0xc);
                  }
                  else {
                    uVar12 = 0;
                  }
                  iVar4 = FUN_0030f1d4(param_1,iVar4,uVar8,uVar12,param_2 + 0xe8);
                  if ((iVar4 == 0) &&
                     (iVar5 = FUN_0030f1d4(param_1,iVar5,uVar9,0,param_2 + 0xf0), iVar5 == 0)) {
                    iVar5 = FUN_0030f1d4(param_1,uVar1,uVar10,uVar11,param_2 + 0xf8);
                    return (ulong)(iVar5 != 0);
                  }
                }
              }
            }
          }
          uVar6 = 1;
        }
      }
    }
  }
  return uVar6;
}

