// rea decompile_all
// name: FUN_0042bc6c
// address: 0x42bc6c
// body: available
// range: 0x42bc6c-0x42c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c030 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042bc6c(char *param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  ssize_t sVar4;
  char *pcVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  byte *pbVar10;
  ulong uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte local_168 [256];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  __fd = open(param_1,0);
  if (__fd == -1) {
    piVar6 = (int *)__errno();
    pcVar5 = strerror(*piVar6);
    uVar16 = 0;
    goto LAB_0042bffc;
  }
  pbVar8 = local_168;
  uVar16 = 1;
  do {
    sVar4 = read(__fd,pbVar8,(size_t)(local_168 + (0x100 - (long)pbVar8)));
    if (sVar4 < 0) {
      piVar6 = (int *)__errno();
      strerror(*piVar6);
      uVar16 = 0;
      break;
    }
    pbVar15 = pbVar8 + sVar4;
    if (sVar4 == 0) {
      pbVar8 = local_168;
      if (pbVar8 == pbVar15) goto LAB_0042bed4;
      pbVar8 = local_168;
      goto LAB_0042be88;
    }
    if (local_168 != pbVar15) {
      pbVar9 = local_168;
LAB_0042bd04:
      pbVar17 = (byte *)0x0;
      while (pbVar9[(long)pbVar17] != 0x2c) {
        pbVar17 = pbVar17 + 1;
        if (pbVar8 + (sVar4 - (long)pbVar9) == pbVar17) goto LAB_0042beb4;
      }
      pbVar7 = pbVar9;
      if (pbVar17 == (byte *)0x0) {
LAB_0042bd60:
        if (pbVar7 + -(long)pbVar9 != pbVar17) {
          pbVar11 = pbVar9 + (long)pbVar17;
          do {
            pbVar10 = pbVar11 + -1;
            if ((0x20 < *pbVar10) || ((1L << ((ulong)*pbVar10 & 0x3f) & 0x100002600U) == 0)) {
              pbVar10 = pbVar7;
              uVar3 = 0;
              goto LAB_0042bdc4;
            }
            pbVar11 = pbVar10;
          } while (pbVar7 != pbVar10);
        }
      }
      else {
        pbVar7 = (byte *)0x0;
        do {
          if ((0x20 < pbVar9[(long)pbVar7]) ||
             ((1L << ((ulong)pbVar9[(long)pbVar7] & 0x3f) & 0x100002600U) == 0)) {
            pbVar7 = pbVar9 + (long)pbVar7;
            goto LAB_0042bd60;
          }
          pbVar7 = pbVar7 + 1;
        } while (pbVar17 != pbVar7);
      }
      goto LAB_0042bd98;
    }
LAB_0042beb0:
    pbVar9 = pbVar15;
LAB_0042beb4:
    memmove(local_168,pbVar9,(long)pbVar15 - (long)pbVar9);
    pbVar8 = local_168 + ((long)pbVar15 - (long)pbVar9);
  } while (sVar4 != 0);
  goto LAB_0042bff0;
  while( true ) {
    pbVar10 = pbVar13 + 1;
    uVar3 = (*pbVar13 - 0x30) + uVar14 * 10;
    if (9 < *pbVar13 - 0x30) break;
LAB_0042bdc4:
    uVar14 = uVar3;
    pbVar13 = pbVar10;
    if (pbVar11 == pbVar13) {
      pbVar13 = pbVar11;
      goto LAB_0042bdf4;
    }
  }
LAB_0042bdf4:
  if (pbVar13 == pbVar7) {
LAB_0042bd98:
    uVar2 = 0;
  }
  else {
    uVar3 = uVar14;
    if (pbVar13 != pbVar11) {
      if (*pbVar13 != 0x2d) goto LAB_0042bd98;
      pbVar7 = pbVar13 + 1;
      uVar2 = 0;
      do {
        uVar3 = uVar2;
        if (pbVar11 + -1 == pbVar13) {
          pbVar13 = pbVar11;
          break;
        }
        pbVar13 = pbVar13 + 1;
        uVar2 = (*pbVar13 - 0x30) + uVar3 * 10;
      } while (*pbVar13 - 0x30 < 10);
      uVar2 = 0;
      if ((uVar3 < uVar14) || (pbVar13 == pbVar7)) goto LAB_0042bd9c;
    }
    uVar2 = (*param_2)(uVar14,uVar3 + 1,param_3);
  }
LAB_0042bd9c:
  uVar12 = ~(ulong)pbVar9;
  pbVar9 = pbVar9 + (long)pbVar17 + 1;
  uVar16 = uVar16 & uVar2;
  if (pbVar8 + uVar12 + sVar4 == pbVar17) goto LAB_0042beb0;
  goto LAB_0042bd04;
  while (pbVar8 = pbVar8 + 1, pbVar15 != pbVar8) {
LAB_0042be88:
    if ((0x20 < *pbVar8) || ((1L << ((ulong)*pbVar8 & 0x3f) & 0x100002600U) == 0))
    goto LAB_0042bed4;
  }
  goto LAB_0042bf04;
  while( true ) {
    pbVar9 = pbVar17 + 1;
    uVar3 = (*pbVar17 - 0x30) + uVar14 * 10;
    if (9 < *pbVar17 - 0x30) break;
LAB_0042bf1c:
    uVar14 = uVar3;
    pbVar17 = pbVar9;
    if (pbVar15 == pbVar17) {
      pbVar17 = pbVar15;
      goto LAB_0042bf4c;
    }
  }
LAB_0042bf4c:
  if (pbVar17 == pbVar8) goto LAB_0042bf04;
  uVar3 = uVar14;
  if (pbVar17 == pbVar15) {
LAB_0042bfbc:
    uVar2 = (*param_2)(uVar14,uVar3 + 1,param_3);
  }
  else {
    if (*pbVar17 != 0x2d) goto LAB_0042bf04;
    pbVar8 = pbVar17 + 1;
    uVar2 = 0;
    do {
      uVar3 = uVar2;
      pbVar9 = pbVar8;
      if (pbVar15 == pbVar9) goto LAB_0042bf9c;
      pbVar8 = pbVar9 + 1;
      uVar2 = (*pbVar9 - 0x30) + uVar3 * 10;
    } while (*pbVar9 - 0x30 < 10);
    pbVar15 = pbVar9;
LAB_0042bf9c:
    uVar2 = 0;
    if ((uVar14 <= uVar3) && (pbVar15 != pbVar17 + 1)) goto LAB_0042bfbc;
  }
  goto LAB_0042bf08;
LAB_0042bed4:
  if (pbVar8 != pbVar15) {
    do {
      pbVar9 = pbVar15 + -1;
      if ((0x20 < *pbVar9) || ((1L << ((ulong)*pbVar9 & 0x3f) & 0x100002600U) == 0)) {
        pbVar9 = pbVar8;
        uVar3 = 0;
        goto LAB_0042bf1c;
      }
      pbVar15 = pbVar9;
    } while (pbVar8 != pbVar9);
  }
LAB_0042bf04:
  uVar2 = 0;
LAB_0042bf08:
  uVar16 = uVar16 & uVar2;
LAB_0042bff0:
  uVar3 = close(__fd);
  pcVar5 = (char *)(ulong)uVar3;
LAB_0042bffc:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar5);
  }
  return uVar16;
}

