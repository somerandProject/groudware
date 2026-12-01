// rea decompile_all
// name: FUN_013768bc
// address: 0x13768bc
// body: available
// range: 0x13768bc-0x1376d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1376d10 to 0x13a72d0 std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013768bc(undefined4 *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,ulong param_3,char param_4,char param_5,undefined1 param_6)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  size_t __n;
  byte bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  bool bVar4;
  undefined2 uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  long lVar8;
  long lVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  long lVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar14;
  
  if ((param_3 & 1) == 0) {
    bVar4 = false;
  }
  else {
    uVar6 = (ulong)((byte)*param_2 >> 1);
    if (((byte)*param_2 & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 8);
    }
    bVar4 = uVar6 == 4;
  }
  if (param_4 == '\x01') {
    switch(param_6) {
    case 0:
      *param_1 = 0x4000203;
      if (param_5 == '\0') {
        return;
      }
      if (param_5 == '\x02') {
        return;
      }
      if (param_5 != '\x01') goto switchD_01376b4c_default;
      goto joined_r0x01376d2c;
    case 1:
      *(undefined1 *)param_1 = 3;
      *(undefined1 *)((long)param_1 + 3) = 4;
      break;
    case 2:
      *(undefined1 *)param_1 = 2;
      *(undefined1 *)((long)param_1 + 3) = 3;
      if (param_5 == '\x02') {
        uVar5 = 0x104;
        goto LAB_01376cb8;
      }
      if (param_5 == '\x01') {
        uVar5 = 0x400;
        goto LAB_01376ce8;
      }
      if (param_5 != '\0') goto switchD_01376b4c_default;
      uVar5 = 0x400;
      goto LAB_01376cac;
    case 3:
      *(undefined1 *)param_1 = 3;
      *(undefined1 *)((long)param_1 + 3) = 4;
      break;
    case 4:
      *(undefined1 *)param_1 = 2;
      *(undefined1 *)((long)param_1 + 3) = 4;
      if (param_5 != '\x02') {
        if (param_5 == '\x01') {
          uVar5 = 0x103;
          goto LAB_01376cb8;
        }
        if (param_5 == '\0') {
          uVar5 = 3;
          goto LAB_01376cac;
        }
        goto switchD_01376b4c_default;
      }
      uVar5 = 0x300;
      goto LAB_01376ce8;
    default:
      goto switchD_01376b4c_default;
    }
    if (param_5 == '\x02') {
      uVar5 = 0x201;
LAB_01376cb8:
      *(undefined2 *)((long)param_1 + 1) = uVar5;
      if (!bVar4) {
        return;
      }
      if (((byte)*param_2 & 1) == 0) {
        bVar2 = (byte)*param_2 >> 1;
        pbVar7 = param_2 + bVar2;
        *param_2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                   ((bVar2 - 1) * '\x02');
      }
      else {
        pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (*(long *)(param_2 + 0x10) + *(long *)(param_2 + 8) + -1);
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -1;
      }
      *pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
      return;
    }
    if (param_5 == '\x01') {
      uVar5 = 2;
LAB_01376ce8:
      *(undefined2 *)((long)param_1 + 1) = uVar5;
      if (bVar4) {
        return;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_2,' ');
      return;
    }
    if (param_5 != '\0') goto switchD_01376b4c_default;
    uVar5 = 2;
    goto LAB_01376cac;
  }
  if (param_4 != '\0') goto switchD_01376b4c_default;
  if (bVar4) {
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (param_2 + 0x10);
    uVar6 = (ulong)((byte)*param_2 >> 1);
    if (((byte)*param_2 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    else {
      uVar6 = *(ulong *)(param_2 + 8);
    }
    lVar9 = uVar6 - 3;
    if (lVar9 != 0) {
      if (uVar6 == 4) {
        bVar1 = pbVar7[3];
        __n = (long)(pbVar7 + 3) - (long)pbVar7;
        if (__n != 0) {
          memmove(pbVar7 + (4 - __n),pbVar7,__n);
        }
        *pbVar7 = bVar1;
      }
      else if (lVar9 == 3) {
        bVar1 = *pbVar7;
        uVar5 = *(undefined2 *)(pbVar7 + 1);
        *pbVar7 = pbVar7[3];
        pbVar7[3] = bVar1;
        *(undefined2 *)(pbVar7 + 1) = *(undefined2 *)(pbVar7 + 4);
        *(undefined2 *)(pbVar7 + 4) = uVar5;
      }
      else {
        lVar12 = 3;
        do {
          lVar8 = lVar9;
          lVar9 = 0;
          if (lVar8 != 0) {
            lVar9 = lVar12 / lVar8;
          }
          lVar9 = lVar12 - lVar9 * lVar8;
          lVar12 = lVar8;
        } while (lVar9 != 0);
        if (lVar8 != 0) {
          pbVar11 = pbVar7 + lVar8;
          do {
            pbVar10 = pbVar11 + -1;
            bVar1 = *pbVar10;
            pbVar13 = pbVar10;
            pbVar11 = pbVar11 + 2;
            do {
              pbVar14 = pbVar11;
              pbVar3 = pbVar14;
              if ((long)(pbVar7 + (uVar6 - (long)pbVar14)) < 4) {
                pbVar3 = pbVar7 + -(long)(pbVar7 + (uVar6 - (long)pbVar14));
              }
              *pbVar13 = *pbVar14;
              pbVar13 = pbVar14;
              pbVar11 = pbVar3 + 3;
            } while (pbVar3 + 3 != pbVar10);
            *pbVar14 = bVar1;
            pbVar11 = pbVar10;
          } while (pbVar10 != pbVar7);
        }
      }
    }
  }
  switch(param_6) {
  case 0:
    *param_1 = 0x2000403;
    if (param_5 == '\0') {
      return;
    }
    if (param_5 == '\x02') {
      return;
    }
    if (param_5 == '\x01') goto joined_r0x01376d2c;
  default:
switchD_01376b4c_default:
    *param_1 = 0x4000302;
    return;
  case 1:
    *(undefined1 *)param_1 = 3;
    *(undefined1 *)((long)param_1 + 3) = 2;
    if (param_5 == '\x02') {
      uVar5 = 0x401;
      goto LAB_01376d4c;
    }
    if (param_5 != '\x01') {
      if (param_5 == '\0') {
        uVar5 = 4;
        goto LAB_01376cac;
      }
      goto switchD_01376b4c_default;
    }
    uVar5 = 4;
    break;
  case 2:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 3;
    if (param_5 != '\x02') {
      if (param_5 == '\x01') {
        if (!bVar4) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                    (param_2,0,1,' ');
        }
      }
      else {
LAB_01376c0c:
        if (param_5 != '\0') goto switchD_01376b4c_default;
      }
      uVar5 = 0x200;
LAB_01376cac:
      *(undefined2 *)((long)param_1 + 1) = uVar5;
      return;
    }
LAB_01376c78:
    uVar5 = 0x102;
LAB_01376d4c:
    *(undefined2 *)((long)param_1 + 1) = uVar5;
    if (bVar4) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      erase(param_2,0,1);
      return;
    }
    return;
  case 3:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 2;
    if (param_5 != '\x02') {
      if (param_5 == '\x01') {
        uVar5 = 0x301;
        goto LAB_01376d4c;
      }
      if (param_5 == '\0') {
        uVar5 = 0x300;
        goto LAB_01376cac;
      }
      goto switchD_01376b4c_default;
    }
    uVar5 = 3;
    break;
  case 4:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 3;
    if (param_5 == '\x02') goto LAB_01376c78;
    if (param_5 != '\x01') goto LAB_01376c0c;
    uVar5 = 0x200;
  }
  *(undefined2 *)((long)param_1 + 1) = uVar5;
joined_r0x01376d2c:
  if (bVar4) {
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  insert(param_2,0,1,' ');
  return;
}

