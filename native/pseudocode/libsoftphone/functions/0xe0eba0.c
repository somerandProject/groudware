// rea decompile_all
// name: FUN_00e0eba0
// address: 0xe0eba0
// body: available
// range: 0xe0eba0-0xe0ecfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0eba0(int *param_1,int param_2)

{
  char *local_30;
  undefined4 local_28;
  
  *param_1 = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(int **)(param_1 + 2) = param_1 + 5;
  local_28 = 0x1d;
  local_30 = "Incompatible Network Protocol";
  switch(param_2) {
  case 300:
    break;
  case 0x12d:
    local_28 = 0x23;
    local_30 = "Incompatible Network Address Format";
    break;
  case 0x12e:
    local_28 = 0x1f;
    local_30 = "Incompatible Transport Protocol";
    break;
  case 0x12f:
    local_28 = 0x1c;
    local_30 = "Incompatible Bandwidth Units";
    break;
  case 0x130:
    local_28 = 0x18;
    local_30 = "Media Type Not Available";
    break;
  case 0x131:
    local_28 = 0x19;
    local_30 = "Incompatible Media Format";
    break;
  case 0x132:
    local_28 = 0x18;
    local_30 = "Attribute Not Understood";
    break;
  case 0x133:
    local_28 = 0x2c;
    local_30 = "Session Description Parameter Not Understood";
    break;
  case 0x14a:
    local_28 = 0x17;
    local_30 = "Multicast Not Available";
    break;
  case 0x14b:
    local_28 = 0x15;
    local_30 = "Unicast Not Available";
    break;
  case 0x172:
    local_28 = 0x16;
    local_30 = "Insufficient Bandwidth";
    break;
  case 0x17c:
    local_28 = 0x10;
    local_30 = "SIPS Not Allowed";
    break;
  case 0x17d:
    local_28 = 0xd;
    local_30 = "SIPS Required";
    break;
  case 399:
    local_28 = 0x15;
    local_30 = "Miscellaneous Warning";
    break;
  default:
    if (param_2 == 0) {
      return;
    }
  case 0x134:
  case 0x135:
  case 0x136:
  case 0x137:
  case 0x138:
  case 0x139:
  case 0x13a:
  case 0x13b:
  case 0x13c:
  case 0x13d:
  case 0x13e:
  case 0x13f:
  case 0x140:
  case 0x141:
  case 0x142:
  case 0x143:
  case 0x144:
  case 0x145:
  case 0x146:
  case 0x147:
  case 0x148:
  case 0x149:
  case 0x14c:
  case 0x14d:
  case 0x14e:
  case 0x14f:
  case 0x150:
  case 0x151:
  case 0x152:
  case 0x153:
  case 0x154:
  case 0x155:
  case 0x156:
  case 0x157:
  case 0x158:
  case 0x159:
  case 0x15a:
  case 0x15b:
  case 0x15c:
  case 0x15d:
  case 0x15e:
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
  case 0x167:
  case 0x168:
  case 0x169:
  case 0x16a:
  case 0x16b:
  case 0x16c:
  case 0x16d:
  case 0x16e:
  case 0x16f:
  case 0x170:
  case 0x171:
  case 0x173:
  case 0x174:
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
  case 0x179:
  case 0x17a:
  case 0x17b:
  case 0x17e:
  case 0x17f:
  case 0x180:
  case 0x181:
  case 0x182:
  case 0x183:
  case 0x184:
  case 0x185:
  case 0x186:
  case 0x187:
  case 0x188:
  case 0x189:
  case 0x18a:
  case 0x18b:
  case 0x18c:
  case 0x18d:
  case 0x18e:
    local_28 = 0x14;
    local_30 = "Unknown Warning Code";
  }
                    /* try { // try from 00e0ece0 to 00e0eceb has its CatchHandler @ 00e0ecfc */
  FUN_0121cc9c(param_1 + 2,&local_30);
  return;
}

