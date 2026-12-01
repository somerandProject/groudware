// rea decompile_all
// name: FUN_00a818d0
// address: 0xa818d0
// body: available
// range: 0xa818d0-0xa81b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a818d0(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong local_e8;
  uint local_e0;
  undefined2 *local_d8;
  undefined4 local_d0;
  long local_c8;
  undefined4 local_c0;
  ulong local_b8;
  uint local_b0;
  undefined2 local_a8 [2];
  undefined4 local_a4;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  uVar1 = *(uint *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (uVar1 != 0) {
    uVar6 = 0;
    do {
      lVar5 = *param_2;
      if (*(char *)(lVar5 + uVar6) == '\\') {
        local_98 = 0;
        local_94[0] = 0;
        local_a0 = local_94;
        if (uVar6 + 1 == (ulong)*(uint *)(param_2 + 1)) {
switchD_00a819a4_caseD_5d:
          FUN_0121c4d4(&local_a0);
          return;
        }
        cVar2 = *(char *)(lVar5 + uVar6 + 1);
        switch(cVar2) {
        case '\\':
                    /* try { // try from 00a81938 to 00a819b7 has its CatchHandler @ 00a81b98 */
          FUN_0121d138(param_1,0x5c,1);
          break;
        case ']':
        case '^':
        case '_':
        case '`':
        case 'a':
        case 'c':
        case 'd':
        case 'e':
        case 'f':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'o':
        case 'p':
        case 'q':
        case 's':
          goto switchD_00a819a4_caseD_5d;
        case 'b':
          FUN_0121d138(param_1,8,1);
          break;
        case 'n':
          FUN_0121d138(param_1,10,1);
          break;
        case 'r':
          FUN_0121d138(param_1,0xd,1);
          break;
        case 't':
          FUN_0121d138(param_1,9,1);
          break;
        case 'u':
          if ((int)*(uint *)(param_2 + 1) <= (int)uVar6 + 5) goto switchD_00a819a4_caseD_5d;
          iStack_88 = 4;
          local_90 = uVar6 + lVar5 + 2;
          local_68 = 0;
          uStack_78 = CONCAT44(uStack_84,4);
                    /* try { // try from 00a81a50 to 00a81b07 has its CatchHandler @ 00a81b94 */
          local_80 = local_90;
          uVar4 = FUN_01051e50(&local_68,0,0xffff,&local_80,&local_90);
          if (((uVar4 & 1) == 0) || (iStack_88 != 0)) goto switchD_00a819a4_caseD_5d;
          local_a8[0] = (undefined2)local_68;
          if ((((uint)local_68 >> 0xb & 0x1f) < 0x1b) ||
             (((uint)local_68 & 0xffff) - 0xe000 >> 0xd < 0x81)) {
                    /* try { // try from 00a81b38 to 00a81b3f has its CatchHandler @ 00a81b90 */
            FUN_0122381c(&local_80);
            local_b0 = (uint)(byte)local_80;
                    /* try { // try from 00a81b4c to 00a81b57 has its CatchHandler @ 00a81b8c */
            local_b8 = (ulong)&local_80 | 1;
            FUN_0121d03c(param_1,&local_b8);
          }
          else {
            if ((int)param_2[1] <= (int)uVar6 + 0xb) goto switchD_00a819a4_caseD_5d;
            lVar5 = uVar6 + *param_2;
            if ((*(char *)(lVar5 + 6) != '\\') || (*(char *)(lVar5 + 7) != 'u'))
            goto switchD_00a819a4_caseD_5d;
            local_c0 = 4;
            local_c8 = uVar6 + *param_2 + 8;
            uVar4 = FUN_00a81bbc((ulong)local_a8 | 2,&local_c8);
            if ((uVar4 & 1) == 0) goto switchD_00a819a4_caseD_5d;
            local_d8 = local_a8;
            local_d0 = 2;
            iVar3 = FUN_01223a54(&local_a4,&local_d8);
            if (iVar3 != 2) goto switchD_00a819a4_caseD_5d;
                    /* try { // try from 00a81b14 to 00a81b1b has its CatchHandler @ 00a81b88 */
            FUN_0122381c(&local_80,local_a4);
            local_e0 = (uint)(byte)local_80;
                    /* try { // try from 00a81b28 to 00a81b33 has its CatchHandler @ 00a81b84 */
            local_e8 = (ulong)&local_80 | 1;
            FUN_0121d03c(param_1,&local_e8);
          }
          break;
        default:
          if (cVar2 != '\"') goto switchD_00a819a4_caseD_5d;
                    /* try { // try from 00a819d8 to 00a81a23 has its CatchHandler @ 00a81b98 */
          FUN_0121d138(param_1,0x22,1);
        }
        FUN_0121c4d4(&local_a0);
      }
      else {
                    /* try { // try from 00a819bc to 00a819c7 has its CatchHandler @ 00a81ba8 */
        FUN_0121d138(param_1,*(char *)(lVar5 + uVar6),1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar1);
  }
  return;
}

