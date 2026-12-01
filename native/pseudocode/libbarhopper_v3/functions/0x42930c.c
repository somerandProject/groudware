// rea decompile_all
// name: FUN_0042930c
// address: 0x42930c
// body: available
// range: 0x42930c-0x429703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429700 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0042930c(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  int *__string;
  size_t __n;
  long lVar1;
  int iVar2;
  size_t sVar3;
  size_t __n_00;
  int *__dest;
  int *__src;
  long lVar4;
  long lVar5;
  int *__string_00;
  int iVar6;
  int local_110 [2];
  undefined8 uStack_108;
  int local_100 [3];
  undefined8 uStack_f4;
  int local_ec;
  undefined4 local_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  int local_d8;
  undefined8 local_d4;
  undefined8 uStack_cc;
  int local_c4;
  undefined1 auStack_c0 [20];
  undefined4 local_ac;
  int iStack_a8;
  undefined8 uStack_a4;
  int local_9c;
  undefined4 local_98;
  int iStack_94;
  undefined8 uStack_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  strnlen((char *)(param_2 + 0x9c),0x5c);
  FUN_00427c98(local_110,param_2,param_3);
  FUN_0042889c(local_100 + 1,param_2 + 0x40);
  FUN_00428ae8(&local_e8,(char *)(param_2 + 0x9c));
  FUN_00428d80(&local_d4,param_2 + 0xf8);
  FUN_00428e00(auStack_c0,param_2 + 0x154);
  FUN_00428e7c(&local_ac,param_2 + 0x1b0);
  FUN_00428e7c(param_2 + 0x20c);
  lVar4 = 0;
  iVar6 = 0;
  do {
    iVar2 = *(int *)((long)local_110 + lVar4);
    if (iVar2 != 0) {
      if (iVar6 == 0) {
        iVar6 = iVar2;
      }
      else if (iVar6 != iVar2) goto LAB_004295c4;
    }
    lVar4 = lVar4 + 0x14;
  } while (lVar4 != 0x8c);
  if (iVar6 == 0) {
LAB_004295c4:
    local_d4 = local_80;
    uStack_cc = uStack_78;
    local_c4 = local_70;
LAB_004295cc:
    *(int *)(param_1 + 2) = local_c4;
    param_1[1] = uStack_cc;
    *param_1 = local_d4;
    if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar4 = 0;
  do {
    FUN_00428fdc((long)local_110 + lVar4,param_3,param_4);
    lVar4 = lVar4 + 0x14;
  } while (lVar4 != 0x8c);
  lVar4 = 0;
  do {
    __string = local_100 + lVar4 * 5 + -1;
    sVar3 = strnlen((char *)__string,8);
    if (lVar4 != 0) {
      lVar5 = lVar4;
      __string_00 = (int *)((long)&uStack_108 + 4);
      do {
        if (local_110[lVar4 * 5 + 1] == __string_00[-2]) {
          __n_00 = strnlen((char *)__string_00,8);
          if (sVar3 != __n_00) {
            __n = sVar3;
            if (__n_00 <= sVar3) {
              __n = __n_00;
            }
            if ((__n == 0) || (iVar2 = memcmp(__string,__string_00,__n), iVar2 == 0)) {
              if (__n_00 < sVar3) {
                __dest = __string_00;
                __src = __string;
                __n_00 = sVar3;
              }
              else {
                __dest = __string;
                __src = __string_00;
              }
              memcpy(__dest,__src,__n_00);
            }
          }
        }
        lVar5 = lVar5 + -1;
        __string_00 = __string_00 + 5;
      } while (lVar5 != 0);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 7);
  lVar4 = 0;
LAB_0042955c:
  iVar2 = *(int *)((long)local_110 + lVar4 + 4);
  if (iVar2 == 0) goto LAB_004295b8;
  if (local_80._4_4_ == 0) {
    uStack_78 = *(undefined8 *)((long)local_110 + lVar4 + 8);
    local_80 = *(undefined8 *)((long)local_110 + lVar4);
    local_70 = *(int *)((long)local_100 + lVar4);
    goto LAB_004295b8;
  }
  if (((iVar2 == local_80._4_4_) && (*(int *)((long)local_110 + lVar4 + 8) == (int)uStack_78)) &&
     (iVar2 = strncmp((char *)((long)local_100 + lVar4 + -4),(char *)((long)&uStack_78 + 4),8),
     iVar2 == 0)) goto LAB_004295b8;
  switch(iVar6) {
  case 1:
    if (iStack_94 == 0) {
      if (iStack_a8 != 0) goto LAB_004296c0;
      goto switchD_00429624_caseD_4;
    }
    local_d4 = CONCAT44(iStack_94,local_98);
    uStack_cc = uStack_90;
    local_c4 = local_88;
    goto LAB_004295cc;
  case 2:
    if (iStack_a8 == 0) {
      if (local_110[1] != 0) goto LAB_004296d4;
      if (local_100[2] != 0) break;
      if (iStack_e4 != 0) goto LAB_004296f4;
    }
    else {
LAB_004296c0:
      local_d4 = CONCAT44(iStack_a8,local_ac);
      uStack_cc = uStack_a4;
      local_c4 = local_9c;
    }
    goto LAB_004295cc;
  case 3:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
switchD_00429624_caseD_3:
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    goto LAB_004295c4;
  case 4:
switchD_00429624_caseD_4:
    if (local_110[1] != 0) {
LAB_004296d4:
      local_d4 = CONCAT44(local_110[1],local_110[0]);
      uStack_cc = uStack_108;
      local_c4 = local_100[0];
      goto LAB_004295cc;
    }
    if (local_100[2] == 0) {
LAB_004296f4:
      local_d4 = CONCAT44(iStack_e4,local_e8);
      uStack_cc = uStack_e0;
      local_c4 = local_d8;
      goto LAB_004295cc;
    }
    break;
  case 7:
switchD_00429624_caseD_7:
    if (local_110[1] == 0) goto LAB_004296f4;
    goto LAB_004296d4;
  case 0xb:
    if (iStack_a8 != 0) goto LAB_004296c0;
    if (local_100[2] == 0) goto LAB_004296d4;
    break;
  default:
    if (iVar6 != 0x11) {
      if (iVar6 != 0x12) goto switchD_00429624_caseD_3;
      if (iStack_a8 != 0) goto LAB_004296c0;
    }
    if (local_100[2] == 0) goto switchD_00429624_caseD_7;
  }
  local_d4 = CONCAT44(local_100[2],local_100[1]);
  uStack_cc = uStack_f4;
  local_c4 = local_ec;
  goto LAB_004295cc;
LAB_004295b8:
  lVar4 = lVar4 + 0x14;
  if (lVar4 == 0x8c) goto LAB_004295c4;
  goto LAB_0042955c;
}

