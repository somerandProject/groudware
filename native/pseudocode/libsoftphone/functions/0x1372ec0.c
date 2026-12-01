// rea decompile_all
// name: std::__ndk1::__time_get_storage<char>::__analyze
// address: 0x1372ec0
// body: available
// range: 0x1372ec0-0x137351b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1373518 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_get_storage<char>::__analyze(char, std::__ndk1::ctype<char> const&) */

void std::__ndk1::__time_get_storage<char>::__analyze(char param_1,ctype *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  uint uVar10;
  undefined8 *puVar11;
  size_t sVar12;
  long lVar13;
  long *in_x2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  byte *local_118;
  tm local_110;
  undefined2 local_d8;
  undefined1 local_d6;
  byte local_d4 [100];
  long local_70;
  
  puVar11 = (undefined8 *)(ulong)(byte)param_1;
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  local_110.tm_gmtoff = 0;
  local_110.tm_zone = (char *)0x0;
  pbVar15 = local_d4;
  local_110.tm_hour = 0x17;
  local_110.tm_mday = 0x1f;
  local_110.tm_sec = 0x3b;
  local_110.tm_min = 0x37;
  local_110.tm_wday = 6;
  local_110.tm_yday = 0x16c;
  local_110.tm_mon = 0xb;
  local_110.tm_year = 0xa1;
  local_110.tm_isdst = -1;
  local_110._36_4_ = 0;
  local_d8 = CONCAT11((char)param_2,0x25);
  local_d6 = 0;
  sVar12 = strftime_l((char *)local_d4,100,(char *)&local_d8,&local_110,(__locale_t)*puVar11);
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)in_x8 = 0;
  if (sVar12 != 0) {
    pbVar3 = pbVar15 + sVar12;
    puVar1 = puVar11 + 0x2b;
    puVar2 = puVar11 + 0x73;
    pbVar4 = pbVar15 + sVar12;
    do {
      if (((char)*pbVar15 < '\0') || ((*(ulong *)(in_x2[2] + (ulong)*pbVar15 * 8) & 1) == 0)) {
        local_118 = pbVar15;
        lVar13 = FUN_01373544(&local_118,pbVar3,puVar11 + 1,puVar1);
        lVar13 = lVar13 - (long)(puVar11 + 1);
        if (lVar13 < 0x150) {
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (in_x8,'%');
          if (lVar13 < 0xa8) {
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(in_x8,'A');
          }
          else {
                    /* try { // try from 01372f94 to 0137306b has its CatchHandler @ 01373528 */
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(in_x8,'a');
          }
        }
        else {
          local_118 = pbVar15;
          lVar13 = FUN_01373544(&local_118,pbVar3,puVar1,puVar2);
          lVar13 = lVar13 - (long)puVar1;
          if (lVar13 < 0x240) {
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(in_x8,'%');
            if (lVar13 < 0x120) {
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              push_back(in_x8,'B');
            }
            else {
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              push_back(in_x8,'b');
            }
            if (((uint)param_2 & 0xff) == 0x78) {
              lVar13 = lVar13 >> 3;
              pbVar15 = (byte *)((long)puVar11 + lVar13 * 8 + 0x159);
              if ((*(byte *)(puVar11 + lVar13 + 0x2b) & 1) != 0) {
                pbVar15 = (byte *)puVar11[lVar13 + 0x2d];
              }
              if ((-1 < (char)*pbVar15) &&
                 (((uint)*(undefined8 *)(in_x2[2] + (ulong)*pbVar15 * 8) >> 6 & 1) != 0)) {
                uVar6 = (ulong)((byte)*in_x8 >> 1);
                pbVar9 = in_x8 + 1;
                if (((byte)*in_x8 & 1) != 0) {
                  uVar6 = *(ulong *)(in_x8 + 8);
                  pbVar9 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             **)(in_x8 + 0x10);
                }
                pbVar9[uVar6 - 1] =
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x6d;
              }
            }
          }
          else {
            uVar6 = (ulong)(*(byte *)(puVar11 + 0x73) >> 1);
            if ((*(byte *)(puVar11 + 0x73) & 1) != 0) {
              uVar6 = puVar11[0x74];
            }
            uVar5 = (ulong)(*(byte *)(puVar11 + 0x76) >> 1);
            if ((*(byte *)(puVar11 + 0x76) & 1) != 0) {
              uVar5 = puVar11[0x77];
            }
                    /* try { // try from 013730e0 to 01373223 has its CatchHandler @ 01373528 */
            if ((uVar6 + uVar5 == 0) ||
               (local_118 = pbVar15, lVar13 = FUN_01373544(&local_118,pbVar3,puVar2,puVar11 + 0x79),
               0x2f < lVar13 - (long)puVar2)) {
              bVar7 = *pbVar15;
              if ((char)bVar7 < '\0') {
LAB_013731fc:
                local_118 = pbVar15;
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                push_back(in_x8,bVar7);
LAB_01373204:
                pbVar14 = pbVar15 + 1;
              }
              else {
                if (((uint)*(undefined8 *)(in_x2[2] + (ulong)bVar7 * 8) >> 6 & 1) == 0) {
                  if (bVar7 != 0x25) goto LAB_013731fc;
                  local_118 = pbVar15;
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  goto LAB_01373204;
                }
                local_118 = pbVar15;
                uVar10 = (**(code **)(*in_x2 + 0x48))();
                pbVar14 = pbVar15 + 1;
                iVar16 = (uVar10 & 0xff) - 0x30;
                if (pbVar14 == pbVar3) {
LAB_01373310:
                  pbVar14 = pbVar3;
                }
                else if ((-1 < (char)*pbVar14) &&
                        (((uint)*(undefined8 *)(in_x2[2] + (ulong)*pbVar14 * 8) >> 6 & 1) != 0)) {
                    /* try { // try from 01373258 to 013732f3 has its CatchHandler @ 0137351c */
                  uVar10 = (**(code **)(*in_x2 + 0x48))();
                  pbVar14 = pbVar15 + 2;
                  iVar16 = iVar16 * 10 + (uVar10 & 0xff) + -0x30;
                  if (pbVar14 != pbVar3) {
                    if (((char)*pbVar14 < '\0') ||
                       (((uint)*(undefined8 *)(in_x2[2] + (ulong)*pbVar14 * 8) >> 6 & 1) == 0))
                    goto LAB_01373320;
                    uVar10 = (**(code **)(*in_x2 + 0x48))();
                    pbVar14 = pbVar15 + 3;
                    iVar16 = iVar16 * 10 + (uVar10 & 0xff) + -0x30;
                    if (pbVar14 != pbVar3) {
                      if (((char)*pbVar14 < '\0') ||
                         (((uint)*(undefined8 *)(in_x2[2] + (ulong)*pbVar14 * 8) >> 6 & 1) == 0))
                      goto LAB_01373320;
                      uVar10 = (**(code **)(*in_x2 + 0x48))();
                      pbVar14 = pbVar15 + 4;
                      iVar16 = iVar16 * 10 + (uVar10 & 0xff) + -0x30;
                    }
                  }
                  if (pbVar14 == pbVar3) goto LAB_01373310;
                }
LAB_01373320:
                switch(iVar16) {
                case 6:
                    /* try { // try from 01373348 to 0137338b has its CatchHandler @ 01373528 */
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'w');
                  break;
                case 7:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'u');
                  break;
                case 8:
                case 9:
                case 10:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x18:
                case 0x19:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                case 0x20:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x2d:
                case 0x2e:
                case 0x2f:
                case 0x30:
                case 0x31:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x38:
                case 0x39:
                case 0x3a:
                case 0x3c:
code_r0x01373394:
                  for (; local_118 != pbVar14; local_118 = local_118 + 1) {
                    /* try { // try from 013733a4 to 013733ab has its CatchHandler @ 01373520 */
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(in_x8,*local_118);
                  }
                  break;
                case 0xb:
                    /* try { // try from 013733c8 to 013734db has its CatchHandler @ 01373528 */
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'I');
                  break;
                case 0xc:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'m');
                  break;
                case 0x17:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'H');
                  break;
                case 0x1f:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'d');
                  break;
                case 0x37:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'M');
                  break;
                case 0x3b:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'S');
                  break;
                case 0x3d:
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'%');
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  push_back(in_x8,'y');
                  break;
                default:
                  if (iVar16 == 0x16c) {
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(in_x8,'%');
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(in_x8,'j');
                  }
                  else {
                    if (iVar16 != 0x80d) goto code_r0x01373394;
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(in_x8,'%');
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(in_x8,'Y');
                  }
                }
              }
              pbVar15 = pbVar14;
              goto LAB_01372fa4;
            }
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(in_x8,'%');
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(in_x8,'p');
          }
        }
        pbVar15 = local_118;
      }
      else {
                    /* try { // try from 01373070 to 0137307b has its CatchHandler @ 01373524 */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                  (in_x8,' ');
        pbVar14 = pbVar15;
        do {
          pbVar14 = pbVar14 + 1;
          if (pbVar14 == pbVar3) {
            pbVar15 = pbVar4;
            break;
          }
          if ((char)*pbVar14 < '\0') {
            pbVar15 = pbVar14;
            break;
          }
          pbVar15 = pbVar15 + 1;
        } while ((*(ulong *)(in_x2[2] + (ulong)*pbVar14 * 8) & 1) != 0);
      }
LAB_01372fa4:
    } while (pbVar15 != pbVar3);
  }
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

