// rea decompile_all
// name: FUN_0042ac18
// address: 0x42ac18
// body: available
// range: 0x42ac18-0x42b5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ac18(byte *param_1,byte *param_2,long *param_3)

{
  uint *puVar1;
  long *plVar2;
  byte bVar3;
  void *__dest;
  uint uVar4;
  byte *__src;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  if (param_1 == param_2) {
    return 1;
  }
  pbVar7 = (byte *)0x0;
  while (param_1[(long)pbVar7] != 0x3a) {
    pbVar7 = pbVar7 + 1;
    if (param_2 + -(long)param_1 == pbVar7) {
      return 1;
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return 1;
  }
  lVar11 = -(long)pbVar7;
  pbVar13 = pbVar7;
  while (((param_1 + (long)pbVar13)[-1] == 9 || ((param_1 + (long)pbVar13)[-1] == 0x20))) {
    pbVar13 = pbVar13 + -1;
    if (pbVar13 == (byte *)0x0) {
      return 1;
    }
  }
  do {
    if (param_2 + ~(ulong)param_1 == pbVar7) {
      return 1;
    }
    bVar3 = (param_1 + (long)pbVar7)[1];
    pbVar7 = pbVar7 + 1;
    lVar11 = lVar11 + -1;
  } while (bVar3 == 0x20);
  __src = param_1 + (long)pbVar7;
  pbVar9 = __src + 1;
  pbVar12 = __src + -1;
  do {
    pbVar5 = param_2;
    param_2 = pbVar5 + -1;
    if (pbVar12 == param_2) {
      pbVar5 = __src;
      goto LAB_0042ad0c;
    }
  } while (*param_2 == 0x20);
LAB_0042ad0c:
  plVar2 = (long *)(param_3[3] + (ulong)*(uint *)(param_3 + 2) * 0x38);
  if (*(uint *)((long)param_3 + 0x14) <= *(uint *)(param_3 + 2)) {
    plVar2 = param_3 + 4;
  }
  if ((byte *)0x8 < pbVar13 + -8) {
    return 1;
  }
  uVar10 = (uint)bVar3;
  switch(pbVar13) {
  case (byte *)0x8:
    if (*(long *)param_1 != 0x7472617020555043) {
      if (*(long *)param_1 != 0x7365727574616546) {
        if (*(long *)param_1 == 0x5350494d6f676f42) {
          return 1;
        }
        if (*(long *)param_1 == 0x6572617764726148) {
          pbVar7 = pbVar5 + (-(long)pbVar7 - (long)param_1);
          if (pbVar7 < (byte *)0x41) {
            pbVar5[lVar11 + (*param_3 - (long)param_1)] = 0;
          }
          else {
            pbVar7 = (byte *)0x40;
          }
          __dest = (void *)*param_3;
        }
        else {
          if (*(long *)param_1 != 0x6e6f697369766552) {
            return 1;
          }
          pbVar7 = pbVar5 + (-(long)pbVar7 - (long)param_1);
          if (pbVar7 < (byte *)0xa) {
            pbVar5[lVar11 + (param_3[1] - (long)param_1)] = 0;
          }
          else {
            pbVar7 = (byte *)0x9;
          }
          __dest = (void *)param_3[1];
        }
        memcpy(__dest,__src,(size_t)pbVar7);
        return 1;
      }
      puVar1 = (uint *)((long)plVar2 + 4);
      *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x600000;
      do {
        pbVar7 = __src;
        pbVar13 = __src;
        do {
          pbVar9 = pbVar7;
          pbVar13 = pbVar13 + 1;
          pbVar7 = pbVar9 + 1;
          if (pbVar7 == pbVar5) {
            pbVar12 = pbVar5;
            goto LAB_0042b1bc;
          }
        } while (*pbVar7 != 0x20);
        pbVar12 = pbVar7;
LAB_0042b1bc:
        switch((long)pbVar12 - (long)__src) {
        case 2:
          if (*(short *)__src == 0x7066) {
            uVar10 = *puVar1 | 1;
            goto LAB_0042b3f0;
          }
          break;
        case 3:
          if (*(short *)__src == 0x6561 && __src[2] == 0x73) {
            uVar10 = *puVar1 | 8;
            goto LAB_0042b3f0;
          }
          break;
        case 4:
          if (*(int *)__src == 0x31616873) {
            uVar10 = *puVar1 | 0x20;
          }
          else if (*(int *)__src == 0x32616873) {
            uVar10 = *puVar1 | 0x40;
          }
          else if (*(int *)__src == 0x70687066) {
            uVar10 = *puVar1 | 0x200;
          }
          else {
            if (*(int *)__src != 0x616d6366) break;
            uVar10 = *puVar1 | 0x4000;
          }
          goto LAB_0042b3f0;
        case 5:
          if (*(int *)__src == 0x6c756d70 && __src[4] == 0x6c) {
            uVar10 = *puVar1 | 0x10;
          }
          else if (*(int *)__src == 0x33637263 && __src[4] == 0x32) {
            uVar10 = *puVar1 | 0x80;
          }
          else if (*(int *)__src == 0x6d697361 && __src[4] == 100) {
            uVar10 = *puVar1 | 2;
          }
          else if (*(int *)__src == 0x69757063 && __src[4] == 100) {
            uVar10 = *puVar1 | 0x800;
          }
          else if (*(int *)__src == 0x7663736a && __src[4] == 0x74) {
            uVar10 = *puVar1 | 0x2000;
          }
          else {
            if (*(int *)__src != 0x7063726c || __src[4] != 99) break;
            uVar10 = *puVar1 | 0x8000;
          }
          goto LAB_0042b3f0;
        case 7:
          if (*(int *)__src == 0x73747665 && *(int *)(__src + 3) == 0x6d727473) {
            uVar10 = *puVar1 | 4;
          }
          else if (*(int *)__src == 0x6d6f7461 && *(int *)(__src + 3) == 0x7363696d) {
            uVar10 = *puVar1 | 0x100;
          }
          else {
            if (*(int *)__src != 0x6d697361 || *(int *)(__src + 3) != 0x7068646d) break;
            uVar10 = *puVar1 | 0x400;
          }
LAB_0042b3f0:
          *puVar1 = uVar10;
          break;
        case 8:
          if (*(long *)__src == 0x6d6472646d697361) {
            uVar10 = *puVar1 | 0x1000;
            goto LAB_0042b3f0;
          }
        }
        if (pbVar7 == pbVar5) {
          return 1;
        }
        lVar11 = 1;
        do {
          __src = pbVar12;
          if (*pbVar12 != 0x20) goto LAB_0042b42c;
          lVar11 = lVar11 + 1;
          pbVar13 = pbVar13 + 1;
          pbVar12 = pbVar9 + lVar11;
        } while (pbVar5 != pbVar13);
        lVar11 = (long)pbVar5 - (long)pbVar9;
        __src = pbVar5;
LAB_0042b42c:
        if (lVar11 == 1) {
          return 1;
        }
      } while( true );
    }
    if ((byte *)0x2 < pbVar5 + (-(long)pbVar7 - (long)param_1) + -3) {
      return 1;
    }
    if (uVar10 != 0x30) {
      return 1;
    }
    if ((param_1 + (long)pbVar7)[1] != 0x78) {
      return 1;
    }
    if (pbVar5 + (-2 - (long)param_1) == pbVar7) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      pbVar7 = param_1 + (long)pbVar7 + 2;
      do {
        bVar3 = *pbVar7;
        if (bVar3 - 0x30 < 10) {
          iVar8 = -0x30;
        }
        else if (bVar3 - 0x41 < 6) {
          iVar8 = -0x37;
        }
        else {
          if (5 < bVar3 - 0x61) {
            return 1;
          }
          iVar8 = -0x57;
        }
        pbVar7 = pbVar7 + 1;
        uVar4 = (iVar8 + (uint)bVar3 + uVar4) * 0x10;
      } while (pbVar5 != pbVar7);
      uVar4 = uVar4 & 0xfff0;
    }
    uVar10 = *(uint *)((long)plVar2 + 0xc) & 0xffff000f;
    uVar6 = *(uint *)((long)plVar2 + 0x34) | 0x280000;
    goto LAB_0042b558;
  case (byte *)0x9:
    if (*(long *)param_1 == 0x6f737365636f7270 && param_1[8] == 0x72) {
      if ((pbVar12 == param_2) || (uVar10 = uVar10 - 0x30, 10 < uVar10)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        do {
          uVar4 = uVar10 + uVar4 * 10;
          if (pbVar5 == pbVar9) break;
          uVar10 = *pbVar9 - 0x30;
          pbVar9 = pbVar9 + 1;
        } while (uVar10 < 0xb);
      }
      if (uVar4 < *(uint *)((long)param_3 + 0x14)) {
        lVar11 = param_3[3] + (ulong)uVar4 * 0x38;
        *(uint *)(lVar11 + 0x34) = *(uint *)(lVar11 + 0x34) | 0x200000;
      }
      *(uint *)(param_3 + 2) = uVar4;
    }
    break;
  case (byte *)0xb:
    if ((((*(long *)param_1 == 0x6972617620555043 && *(long *)(param_1 + 3) == 0x746e616972617620)
         && (pbVar5 + (-3 - (long)param_1) == pbVar7)) && (uVar10 == 0x30)) &&
       ((param_1 + (long)pbVar7)[1] == 0x78)) {
      bVar3 = (param_1 + (long)pbVar7)[2];
      uVar10 = bVar3 - 0x30;
      if (9 < uVar10) {
        uVar10 = (uint)bVar3;
        if (bVar3 - 0x41 < 6) {
          uVar10 = uVar10 - 0x37;
        }
        else {
          if (5 < uVar10 - 0x61) {
            return 1;
          }
          uVar10 = uVar10 - 0x57;
        }
      }
      *(uint *)((long)plVar2 + 0xc) =
           *(uint *)((long)plVar2 + 0xc) & 0xff000000 |
           *(uint *)((long)plVar2 + 0xc) & 0xfffff | (uVar10 & 0xf) << 0x14;
      *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x240000;
    }
    break;
  case (byte *)0xc:
    if (*(long *)param_1 != 0x6976657220555043 || *(int *)(param_1 + 8) != 0x6e6f6973) {
      return 1;
    }
    if (pbVar12 == param_2) {
      uVar4 = 0;
    }
    else {
      uVar10 = uVar10 - 0x30;
      if (9 < uVar10) {
        return 1;
      }
      uVar4 = 0;
      while (uVar4 = uVar10 + uVar4 * 10, pbVar5 != pbVar9) {
        uVar10 = *pbVar9 - 0x30;
        pbVar9 = pbVar9 + 1;
        if (9 < uVar10) {
          return 1;
        }
      }
      uVar4 = uVar4 & 0xf;
    }
    uVar10 = *(uint *)((long)plVar2 + 0xc) & 0xfffffff0;
    uVar6 = *(uint *)((long)plVar2 + 0x34) | 0x300000;
LAB_0042b558:
    *(uint *)((long)plVar2 + 0xc) = uVar10 | uVar4;
    *(uint *)((long)plVar2 + 0x34) = uVar6;
    break;
  case (byte *)0xf:
    if ((*(long *)param_1 == 0x6c706d6920555043 && *(long *)(param_1 + 7) == 0x7265746e656d656c) ||
       (*(long *)param_1 == 0x6c706d6920555043 && *(long *)(param_1 + 7) == 0x726f746e656d656c)) {
      FUN_0042b5b8(__src,pbVar5);
    }
    break;
  case (byte *)0x10:
    if (*(long *)param_1 == 0x6863726120555043 && *(long *)(param_1 + 8) == 0x6572757463657469) {
      if ((pbVar5 + (-7 - (long)param_1) == pbVar7) &&
         (*(int *)__src == 0x63724141 && *(int *)(__src + 3) == 0x34366863)) {
        *(int *)plVar2 = 8;
        *(uint *)((long)plVar2 + 0xc) = *(uint *)((long)plVar2 + 0xc) | 0xf0000;
        *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x210000;
      }
      else {
        if (pbVar12 != param_2) {
          uVar10 = bVar3 - 0x30;
          if (uVar10 < 10) {
            iVar8 = 0;
            do {
              pbVar13 = pbVar9;
              iVar8 = uVar10 + iVar8 * 10;
              if (pbVar5 == pbVar13) goto LAB_0042b4f4;
              uVar10 = *pbVar13 - 0x30;
              pbVar9 = pbVar13 + 1;
            } while (uVar10 < 10);
            pbVar5 = pbVar13;
          }
          else {
            iVar8 = 0;
            pbVar5 = __src;
          }
LAB_0042b4f4:
          if ((pbVar5 + -(long)param_1 != pbVar7) && (iVar8 != 0)) {
            *(int *)plVar2 = iVar8;
            *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x210000;
          }
        }
        *(uint *)((long)plVar2 + 0xc) = *(uint *)((long)plVar2 + 0xc) | 0xf0000;
      }
    }
  }
  return 1;
}

